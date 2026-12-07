/*
 * XREFs of ExpPrivatePoolGetNext
 * Callers:
 *     ExpCompactPrivatePools
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfReleasePushLockShared
 *     ExpAcquirePoolListLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpPrivatePoolGetNext(int a1, _EX_RUNDOWN_REF *a2)
{
  _EX_RUNDOWN_REF *v3; // rbp
  char v4; // r14
  __int64 *v5; // rsi
  __int64 *Count; // rbx

  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    a1 = (unsigned __int8)BYTE1(a2[1].Count);
  }
  v5 = &qword_140E6C068[2 * a1];
  ExpAcquirePoolListLockShared();
  if ( a2 )
  {
    Count = (__int64 *)a2[4].Count;
  }
  else
  {
    Count = (__int64 *)*v5;
  }
  while ( Count != v5 )
  {
    v3 = (_EX_RUNDOWN_REF *)(Count - 4);
    if ( *((_DWORD *)Count - 8) != -1347437123 )
    {
      __fastfail(5u);
    }
    if ( ExAcquireRundownProtection_0(v3 + 3) )
    {
      v4 = 1;
      break;
    }
    Count = (__int64 *)*Count;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E6C060, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E6C060);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E6C060);
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    ExReleaseRundownProtection_0(a2 + 3);
  }
  return (unsigned __int64)v3 & -(__int64)(v4 != 0);
}
