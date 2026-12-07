/*
 * XREFs of SshpSessionManagerControlSessionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SshpSessionManagerFlushControlEventBuffer
 *     SSHSupportReleasePushLockExclusive
 */

__int64 SshpSessionManagerControlSessionCallback()
{
  __int64 *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 *v4; // rbx

  v0 = KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL);
  v4 = v0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&SshpSessionManagerLock,
      (char *)v0,
      (__int64)&SshpSessionManagerLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  SshpSessionManagerFlushControlEventBuffer(v2, v1, v3);
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
}
