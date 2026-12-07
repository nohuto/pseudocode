/*
 * XREFs of RtlBootStatusDisableFlushing
 * Callers:
 *     PopIssueActionRequest
 *     PopRecordLongPowerButtonPressDetected
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

void __fastcall RtlBootStatusDisableFlushing(char a1)
{
  BootStatDisableFlush = a1;
}
