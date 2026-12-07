/*
 * XREFs of SshpAlpcOpenGracePeriodWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SshpAlpcSendMessage
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SshpAlpcOpenGracePeriodWorker(int a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rbx
  int *v5; // rbx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v2 = KeAbPreAcquire((__int64)&stru_140F06BA8, 0LL, 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140F06BA8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F06BA8, (char *)v2, (__int64)&stru_140F06BA8);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  v5 = &dword_140F06BB8[48 * a1];
  if ( *((_BYTE *)v5 + 4) && !*v5 )
  {
    SshpAlpcSendMessage(v3, 3, 4u, &v7, 0);
    *((_BYTE *)v5 + 4) = 0;
  }
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F06BA8);
}
