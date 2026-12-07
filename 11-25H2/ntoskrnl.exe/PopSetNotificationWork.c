/*
 * XREFs of PopSetNotificationWork
 * Callers:
 *     PopApplyPolicy
 *     PopBatteryApplyCompositeState
 *     PopExecutePowerAction
 *     PopGetSettingNotificationName
 *     PopInitilizeAcDcSettings
 *     PopSetPowerSettingValue
 *     PopUserPresentSetWorker
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void __fastcall PopSetNotificationWork(unsigned int a1)
{
  if ( (a1 & PopNotifyEvents) != a1 )
  {
    _InterlockedOr(&PopNotifyEvents, a1);
    PopGetPolicyWorker(4);
    PopCheckForWork();
  }
}
