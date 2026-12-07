/*
 * XREFs of FreeDelayedHooks
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void FreeDelayedHooks()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rbx
  __int64 i; // rcx
  __int64 *v4; // rdi
  tagDomLock *v5; // [rsp+28h] [rbp-40h] BYREF
  char v6; // [rsp+30h] [rbp-38h]
  char v7; // [rsp+50h] [rbp-18h]

  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)&v5);
  v2 = PtiCurrent(v1, v0);
  for ( i = *((_QWORD *)v2 + 137); i; i = *((_QWORD *)v2 + 137) )
  {
    *((_QWORD *)v2 + 137) = *(_QWORD *)(i + 88);
    v4 = (__int64 *)_HMPkheFromObject(i);
    if ( !*(_DWORD *)(*v4 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3817);
    }
    HMUnlockObject(*v4);
  }
  if ( v7 && v5 )
  {
    if ( v6 )
    {
      tagDomLock::UnLockExclusive(v5);
    }
    else
    {
      tagDomLock::UnLockShared(v5);
    }
  }
}
