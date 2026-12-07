/*
 * XREFs of SshpSessionManagerTraceSystemStart
 * Callers:
 *     SshpSessionManagerInitialize
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

__int64 SshpSessionManagerTraceSystemStart()
{
  return SshpSessionManagerSendControlEvent((__int64)SLEEPSTUDY_EVT_SYSTEM_STARTED_CONTROL_EVENT, 0, 0LL);
}
