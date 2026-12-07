/*
 * XREFs of InitiateWaitForInjectionCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ?Acquire@CAcquireReleaseRundownProtection@@QEAA_NPEAU_EX_RUNDOWN_REF@@@Z
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     Feature_301098296__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall InitiateWaitForInjectionCompletion(void (*a1)(void))
{
  char v1; // bl
  struct _EX_RUNDOWN_REF *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  CMouseProcessor *MouseProcessor; // rax
  _EX_RUNDOWN_REF *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v8 = 0LL;
  if ( !(unsigned int)Feature_301098296__private_IsEnabledDeviceUsageNoInline()
    || (v3 = *(struct _EX_RUNDOWN_REF **)(W32GetUserSessionState(v4, v3) + 3136)) == 0LL
    || CAcquireReleaseRundownProtection::Acquire((CAcquireReleaseRundownProtection *)&v8, v3 + 167) )
  {
    MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(v4, (__int64)v3, v5);
    if ( MouseProcessor )
    {
      v1 = CMouseProcessor::InitiateWaitForInjectionCompletion(MouseProcessor, a1);
    }
  }
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v8);
  return v1;
}
