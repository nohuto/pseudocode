/*
 * XREFs of RtlTryAcquireSRWLockShared
 * Callers:
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     RtlQueryCriticalSectionOwner
 * Callees:
 *     RtlAbPostRelease
 *     RtlAbPreAcquire
 *     RtlBackoff
 */

BOOLEAN RtlTryAcquireSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  BOOLEAN v1; // bl
  _BYTE *v2; // r9
  volatile signed __int64 *v3; // r11
  signed __int64 v4; // rax
  signed __int64 v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v7 = 0;
  v2 = RtlAbPreAcquire((__int64)SRWLock, 0LL);
  v4 = _InterlockedCompareExchange64(v3, 17LL, 0LL);
  if ( !v4 )
  {
    return 1;
  }
  while ( 1 )
  {
    if ( ((v4 & 2) != 0 || (v4 & 1) != 0 && (v4 & 0xFFFFFFFFFFFFFFF0uLL) == 0)
      && (!RtlpSrwLockAllowImplicitUpgrade || (v4 & 1) != 0) )
    {
      RtlAbPostRelease((__int64)v3, v2);
      return v1;
    }
    v6 = (v4 | 1) + 16;
    if ( (v4 & 2) != 0 )
    {
      v6 = v4 | 1;
    }
    if ( v4 == _InterlockedCompareExchange64(v3, v6, v4) )
    {
      break;
    }
    RtlBackoff(&v7);
    _m_prefetchw((const void *)v3);
    v4 = *v3;
  }
  return 1;
}
