/*
 * XREFs of PopSuspendResumeInvocation
 * Callers:
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopPowerInformationInternal
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopSuspendResumeInvocation(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140E67868 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
