/*
 * XREFs of MiDeleteProcessShadow
 * Callers:
 *     MiDeleteFinalPageTables
 *     MmCreateProcessAddressSpace
 *     MmSynchronizeAddressPolicy
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDeleteTopLevelPage
 *     MiLockWorkingSetExclusive
 *     MiReleaseNonPagedResources
 *     MiReleasePtes
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteProcessShadow(__int64 a1, int a2)
{
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int8 v11; // al
  volatile signed __int64 *v12; // rbp
  __int64 v13; // r12
  __int64 v14; // rax
  signed __int64 v15; // rbx
  bool v16; // zf
  __int64 v17; // [rsp+60h] [rbp+18h]

  if ( (MiFlags & 0x600000) != 0 && *(_QWORD *)(a1 + 1288) )
  {
    v4 = a1 + 1024;
    v5 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 1198));
    v17 = v5;
    if ( a2 )
    {
      v11 = MiLockWorkingSetExclusive(a1 + 1024);
      CurrentIrql = v11;
      if ( !*(_QWORD *)(a1 + 1288) )
      {
        MiUnlockWorkingSetExclusive(v4, v11);
        return;
      }
      v12 = (volatile signed __int64 *)0xFFFFF6FB7DBED000LL;
      v13 = 256LL;
      do
      {
        v14 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v12);
        v15 = v14;
        do
        {
          if ( (v14 & 1) == 0 || v15 >= 0 )
          {
            break;
          }
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v15 & 0x21) == 1 && (unsigned __int64)v12 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v12, v15 & 0x7FFFFFFFFFFFFFFFLL, 128);
          }
          v14 = _InterlockedCompareExchange64(v12, v15 & 0x7FFFFFFFFFFFFFFFLL, v15);
          v16 = v15 == v14;
          v15 = v14;
        }
        while ( !v16 );
        ++v12;
        --v13;
      }
      while ( v13 );
      v5 = v17;
      v4 = a1 + 1024;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    v7 = ((*(_QWORD *)(a1 + 1288) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v8 = MI_READ_PTE_LOCK_FREE(v7);
    *(_QWORD *)(a1 + 1288) = 0LL;
    v9 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
    *(_QWORD *)(a1 + 344) = KiFlushPcid != 0;
    if ( a2 )
    {
      MiUnlockWorkingSetExclusive(v4, CurrentIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    MiReleasePtes((__int64)&qword_140E376E8, v7, 1u);
    KeFlushProcessTb(v9 << 12);
    if ( (unsigned int)MiDeleteTopLevelPage(v10, v9) != 3 )
    {
      MiReleaseNonPagedResources(v5, 1uLL);
    }
  }
}
