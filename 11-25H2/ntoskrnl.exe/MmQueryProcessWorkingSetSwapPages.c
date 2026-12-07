/*
 * XREFs of MmQueryProcessWorkingSetSwapPages
 * Callers:
 *     PfpPrivSourceEnum
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetWorkingSetSwapSupport
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MmQueryProcessWorkingSetSwapPages(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 WorkingSetSwapSupport; // rax
  unsigned __int8 v9; // r9

  v2 = a1 + 1024;
  if ( (unsigned __int64)MiGetWorkingSetSwapSupport(a1 + 1024, (__int64)a2) <= 2 )
  {
    return 3221226021LL;
  }
  v5 = -1073741275;
  v6 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v4 + 1198));
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 1184));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v2, v7);
  if ( WorkingSetSwapSupport > 2 )
  {
    v5 = 0;
    *a2 = *(_QWORD *)(*(_QWORD *)WorkingSetSwapSupport + 24LL);
  }
  MiReleaseSpinLockExclusive((_DWORD *)(v6 + 1184), v9);
  return v5;
}
