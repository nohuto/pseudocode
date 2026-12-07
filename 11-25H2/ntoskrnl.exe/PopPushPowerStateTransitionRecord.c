/*
 * XREFs of PopPushPowerStateTransitionRecord
 * Callers:
 *     PopInitSystemSleeperThread
 *     PopIssueActionRequest
 *     PopUmpoSendPowerMessage
 *     PoPushPowerStateTransitionRecord
 * Callees:
 *     PopPushPowerStateTransitionRecordWithCallback
 */

__int64 __fastcall PopPushPowerStateTransitionRecord(__int64 a1, __int64 a2)
{
  return PopPushPowerStateTransitionRecordWithCallback(a1, a2, 0LL, 0, 0LL);
}
