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
  struct tagTHREADINFO *v0; // rbx
  __int64 i; // rcx
  __int64 *v2; // rdi
  tagDomLock *v3; // [rsp+28h] [rbp-40h] BYREF
  char v4; // [rsp+30h] [rbp-38h]
  char v5; // [rsp+50h] [rbp-18h]

  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)&v3);
  v0 = PtiCurrent();
  for ( i = *((_QWORD *)v0 + 137); i; i = *((_QWORD *)v0 + 137) )
  {
    *((_QWORD *)v0 + 137) = *(_QWORD *)(i + 88);
    v2 = (__int64 *)_HMPkheFromObject(i);
    if ( !*(_DWORD *)(*v2 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3817);
    }
    HMUnlockObject(*v2);
  }
  if ( v5 && v3 )
  {
    if ( v4 )
    {
      tagDomLock::UnLockExclusive(v3);
    }
    else
    {
      tagDomLock::UnLockShared(v3);
    }
  }
}
