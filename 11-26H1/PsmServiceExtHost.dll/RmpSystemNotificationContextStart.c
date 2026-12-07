/*
 * XREFs of ?RmpSystemNotificationContextStart@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemNotificationContextStart(PVOID CallbackContext)
{
  NTSTATUS result; // eax
  _QWORD Recipient[3]; // [rsp+40h] [rbp-18h] BYREF

  Recipient[1] = CallbackContext;
  Recipient[0] = RmpSystemNotificationPowerCallback;
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 86)
    || PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 87) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = RtlSubscribeWnfStateChangeNotification(
             (PWNF_USER_SUBSCRIPTION *)CallbackContext + 89,
             WNF_SHEL_FOCUS_CHANGE,
             0,
             (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
             CallbackContext,
             0LL,
             0,
             0);
  if ( result >= 0 )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               (PWNF_USER_SUBSCRIPTION *)CallbackContext + 91,
               WNF_HOLO_SYSTEM_DISPLAY_CONTEXT_CHANGE,
               0,
               (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
               CallbackContext,
               0LL,
               0,
               0);
    if ( result >= 0 )
    {
      result = RtlSubscribeWnfStateChangeNotification(
                 (PWNF_USER_SUBSCRIPTION *)CallbackContext + 90,
                 WNF_HOLO_INPUT_FOCUS_CHANGE,
                 0,
                 (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
                 CallbackContext,
                 0LL,
                 0,
                 0);
      if ( result >= 0 )
      {
        return 0;
      }
    }
  }
  return result;
}
