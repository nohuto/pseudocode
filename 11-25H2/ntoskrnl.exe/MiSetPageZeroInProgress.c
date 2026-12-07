/*
 * XREFs of MiSetPageZeroInProgress
 * Callers:
 *     MiGetBestPageToZero
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBeginPageAccessor
 *     MiGetPfnPageSizeIndex
 *     MiIsDecayPfn
 *     MiSafeLockPage
 *     MiUnlockPage
 */

__int64 __fastcall MiSetPageZeroInProgress(__int64 *a1)
{
  unsigned __int64 v1; // r9
  __int64 v3; // r13
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v7; // rdx
  ULONG_PTR v8; // rsi
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // di
  BOOL IsDecayPfn; // eax
  int v13; // [rsp+50h] [rbp+8h]

  v1 = *((unsigned int *)a1 + 7);
  v3 = *a1;
  v4 = HIWORD(*((_DWORD *)a1 + 7)) & 3;
  if ( (unsigned __int8)MmNumberOfChannels > 1u )
  {
    v5 = ((unsigned int)v1 >> 8) & 1;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_QWORD *)(v3 + 8 * (((v1 >> 18) & 3) + 4 * (v5 + 4 * (((*((_DWORD *)a1 + 7) >> 15) & 1) + 10 * v4))) + 1056)
     + 88LL * (unsigned __int8)v1;
LABEL_4:
  while ( 2 )
  {
    v7 = 2LL;
    do
    {
      do
      {
        v8 = *(_QWORD *)(v6 + 16);
        if ( v8 == 0x3FFFFFFFFFLL )
        {
          return 0LL;
        }
        if ( v8 <= qword_140E2DE60 )
        {
          break;
        }
        IsDecayPfn = MiIsDecayPfn(*(_QWORD *)(v6 + 16), 2LL);
        v7 = 2LL;
      }
      while ( !IsDecayPfn );
      v9 = 48 * v8 - 0x220000000000LL;
      if ( (*(_DWORD *)(v9 + 32) & 0x80000) != 0 )
      {
        return 0LL;
      }
      if ( (a1[4] & 0x400) != 0 )
      {
        CurrentIrql = MiSafeLockPage(v8);
      }
      else
      {
        if ( *(__int64 *)(v9 + 24) < 0 )
        {
          return 0LL;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        if ( (*(_QWORD *)(v9 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v8, v7) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          goto LABEL_4;
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          *((_DWORD *)a1 + 8) |= 2u;
          return 0LL;
        }
      }
      v7 = 2LL;
    }
    while ( CurrentIrql == 17 );
    v13 = *(_DWORD *)(v9 + 32);
    if ( (BYTE2(v13) & 7) != 1
      || (unsigned int)MiGetPfnPageSizeIndex(48 * v8 - 0x220000000000LL) != (_DWORD)v4
      || *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) != *(_QWORD *)(v3 + 14984) )
    {
      MiUnlockPage(48 * v8 - 0x220000000000LL, CurrentIrql);
      continue;
    }
    break;
  }
  if ( (v13 & 0x80000) != 0 )
  {
    MiUnlockPage(48 * v8 - 0x220000000000LL, CurrentIrql);
    return 0LL;
  }
  MiBeginPageAccessor(a1[5], v4, 48 * v8 - 0x220000000000LL, 0);
  MiUnlockPage(48 * v8 - 0x220000000000LL, CurrentIrql);
  return 48 * v8 - 0x220000000000LL;
}
