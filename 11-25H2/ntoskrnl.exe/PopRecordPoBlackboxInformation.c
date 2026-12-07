/*
 * XREFs of PopRecordPoBlackboxInformation
 * Callers:
 *     PopPowerButtonWorkCallback
 * Callees:
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 */

void PopRecordPoBlackboxInformation()
{
  PopRecordPoIrpBlackboxInformation();
  PopRecordPepWorkorderBlackboxInformation();
  PopRecordPowerWatchdogBlackboxInformation();
}
