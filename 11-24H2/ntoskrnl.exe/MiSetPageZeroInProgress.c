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
  ULONG_PTR v7; // rsi
  __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // di
  int v11; // [rsp+50h] [rbp+8h]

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
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
          v7 = *(_QWORD *)(v6 + 16);
          if ( v7 == 0x3FFFFFFFFFLL )
          {
            return 0LL;
          }
        }
        while ( v7 > qword_140E2DD60 && !MiIsDecayPfn(*(_QWORD *)(v6 + 16)) );
        v8 = 48 * v7 - 0x220000000000LL;
        if ( (*(_DWORD *)(v8 + 32) & 0x80000) != 0 )
        {
          return 0LL;
        }
        if ( (a1[4] & 0x400) != 0 )
        {
          CurrentIrql = MiSafeLockPage(v7);
          goto LABEL_18;
        }
        if ( *(__int64 *)(v8 + 24) < 0 )
        {
          return 0LL;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        if ( (*(_QWORD *)(v8 + 40) & 0x40000000000000LL) != 0 || MiIsDecayPfn(v7) )
        {
          break;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        *((_DWORD *)a1 + 8) |= 2u;
        return 0LL;
      }
LABEL_18:
      ;
    }
    while ( CurrentIrql == 17 );
    v11 = *(_DWORD *)(v8 + 32);
    if ( (BYTE2(v11) & 7) == 1
      && (unsigned int)MiGetPfnPageSizeIndex(48 * v7 - 0x220000000000LL) == (_DWORD)v4
      && *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) == *(_QWORD *)(v3 + 14984) )
    {
      break;
    }
    MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
  }
  if ( (v11 & 0x80000) != 0 )
  {
    MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
    return 0LL;
  }
  MiBeginPageAccessor(a1[5], v4, 48 * v7 - 0x220000000000LL, 0);
  MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
  return 48 * v7 - 0x220000000000LL;
}
