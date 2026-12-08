/*
 * XREFs of PopModernStandbyNotificationInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PoRegisterPowerSettingCallback
 *     PoUnregisterPowerSettingCallback
 */

__int64 PopModernStandbyNotificationInit()
{
  qword_140F08568 = 0LL;
  PopModernStandbyStateNotify = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopModernStandbyStateNotify);
  if ( PoRegisterPowerSettingCallback(
         0LL,
         &GUID_GLOBAL_USER_PRESENCE,
         (PPOWER_SETTING_CALLBACK)PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F08580) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_CONSOLE_DISPLAY_STATE,
         (PPOWER_SETTING_CALLBACK)PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F08588) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_LOW_POWER_EPOCH,
         (PPOWER_SETTING_CALLBACK)PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F08590) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
         (PPOWER_SETTING_CALLBACK)PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F08598) < 0 )
  {
    if ( qword_140F08598 )
    {
      PoUnregisterPowerSettingCallback(qword_140F08598);
      qword_140F08598 = 0LL;
    }
    if ( qword_140F08590 )
    {
      PoUnregisterPowerSettingCallback(qword_140F08590);
      qword_140F08590 = 0LL;
    }
    if ( qword_140F08588 )
    {
      PoUnregisterPowerSettingCallback(qword_140F08588);
      qword_140F08588 = 0LL;
    }
    if ( qword_140F08580 )
    {
      PoUnregisterPowerSettingCallback(qword_140F08580);
      qword_140F08580 = 0LL;
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopModernStandbyStateNotify);
}
