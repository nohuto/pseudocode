/*
 * XREFs of ?CleanupChannelObject@DXG_GUEST_REMOTEOBJECTCHANNEL@@UEAAXW4_HMGRENTRY_TYPE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS DXG_GUEST_REMOTEOBJECTCHANNEL::CleanupChannelObject()
{
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 236;
  return DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 236LL, 0LL, 0LL, 0LL, 0LL);
}
