/*
 * XREFs of SshpAlpcCloseTraceSession
 * Callers:
 *     SshpSessionManagerFlushControlEventBuffer
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeSetTimer2
 *     SSHSupportReleasePushLockExclusive
 */

__int64 SshpAlpcCloseTraceSession()
{
  __int64 *v0; // rax
  __int64 *v1; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = KeAbPreAcquire((__int64)&stru_140F06C08, 0LL, 0LL);
  v1 = v0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140F06C08, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F06C08, (char *)v0, (__int64)&stru_140F06C08);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  if ( !--dword_140F06C18 )
  {
    v3[0] = 0LL;
    v3[1] = -1LL;
    KeSetTimer2((__int64)&unk_140F06C20, -50000000LL, 0LL, (__int64)v3);
  }
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F06C08);
}
