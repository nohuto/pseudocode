/*
 * XREFs of MiOutlawInswaps
 * Callers:
 *     MiBeginProcessClean
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetWorkingSetSwapSupport
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiOutlawInswaps(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rdx
  unsigned __int8 v4; // dl
  __int64 WorkingSetSwapSupport; // rsi
  _QWORD *v6; // rcx

  v1 = a1 + 1024;
  v2 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 1198));
  LOBYTE(v3) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 1184));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v1, v3);
  v6 = &unk_140E388D8;
  if ( (*(_DWORD *)(v1 + 184) & 0xF) != 1 )
  {
    v6 = (_QWORD *)(v1 + 216);
  }
  *v6 = 2LL;
  MiReleaseSpinLockExclusive((_DWORD *)(v2 + 1184), v4);
  return WorkingSetSwapSupport;
}
