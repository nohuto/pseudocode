/*
 * XREFs of ExpWnfLookupNameInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfLookupNameInstance(__int64 a1, unsigned __int64 a2, _EX_RUNDOWN_REF **a3)
{
  __int64 *v6; // rdi
  _QWORD *v7; // rcx
  _EX_RUNDOWN_REF *v8; // rbx
  unsigned __int64 v9; // rtt

  v6 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 48), 0, v6, a1 + 48);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = *(_QWORD **)(a1 + 56);
  while ( v7 )
  {
    if ( a2 < v7[3] )
    {
      v7 = (_QWORD *)*v7;
    }
    else
    {
      if ( a2 <= v7[3] )
      {
        break;
      }
      v7 = (_QWORD *)v7[1];
    }
  }
  v8 = 0LL;
  if ( v7 )
  {
    v8 = (_EX_RUNDOWN_REF *)(v7 - 2);
  }
  if ( v8 )
  {
    _m_prefetchw(&v8[1]);
    v9 = v8[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&v8[1], v9 + 2, v9)
      && !ExfAcquireRundownProtection(v8 + 1) )
    {
      v8 = 0LL;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 48);
  }
  KeAbPostRelease(a1 + 48);
  if ( !v8 )
  {
    return 3221225524LL;
  }
  *a3 = v8;
  return 0LL;
}
