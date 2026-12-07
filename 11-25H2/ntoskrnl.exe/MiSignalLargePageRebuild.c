/*
 * XREFs of MiSignalLargePageRebuild
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiNodeFreeZeroPages
 *     MiPageCombiningActive
 *     MiWakeLargePageRebuild
 */

char __fastcall MiSignalLargePageRebuild(__int64 a1)
{
  int v1; // eax
  unsigned __int8 CurrentIrql; // r14
  unsigned int i; // ebx
  __int64 v5; // rdi
  unsigned __int64 v7; // r12
  unsigned __int8 v8; // r15
  unsigned __int64 j; // rsi
  unsigned __int64 v10; // r8
  __int64 *v11; // r10
  __int64 *v12; // r9
  __int64 v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 0x10) == 0 )
  {
    LOBYTE(v1) = MiPageCombiningActive(a1);
    if ( !v1 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
      {
        v5 = *(_QWORD *)(a1 + 16) + 57216LL * i;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 15228));
        if ( !*(_BYTE *)(v5 + 5185) && (*(_BYTE *)(v5 + 5184))-- == 1 )
        {
          v7 = 0LL;
          v8 = 0;
          for ( j = (-(__int64)(*(_BYTE *)(v5 + 5187) != 0) & 0xFFFFFFFFFFFFE100uLL) + 0x2000;
                v8 < (unsigned __int8)MmNumberOfChannels;
                ++v8 )
          {
            v7 += MiNodeFreeZeroPages(v5, v8, 0);
          }
          if ( v7 < j )
          {
            goto LABEL_16;
          }
          if ( (MiFlags & 0x30) == 0 )
          {
            goto LABEL_16;
          }
          v10 = 0LL;
          v11 = MiPageSizes;
          v12 = (__int64 *)(v5 + 16);
          v13 = 3LL;
          do
          {
            v14 = *(v12 - 1);
            v15 = *v12;
            v12 += 160;
            v16 = (v15 + v14) * *v11++;
            v10 += v16;
            --v13;
          }
          while ( v13 );
          if ( v10 >> 3 >= v7 || !(unsigned int)MiWakeLargePageRebuild(a1, i, 1, (__int64)v12) )
          {
LABEL_16:
            *(_BYTE *)(v5 + 5186) = 8;
            *(_BYTE *)(v5 + 5184) = 8;
          }
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 15228));
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      LOBYTE(v1) = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return v1;
}
