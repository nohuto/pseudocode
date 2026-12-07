/*
 * XREFs of HUBMISC_GenerateUserNotificationForPersistentOverCurrent
 * Callers:
 *     HUBPSM20_NotifyingUserAboutPersistentOverCurrent
 * Callees:
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_qqd
 */

char __fastcall HUBMISC_GenerateUserNotificationForPersistentOverCurrent(__int64 *a1)
{
  char v3[4]; // [rsp+38h] [rbp-10h]

  _InterlockedOr((volatile signed __int32 *)a1 + 334, 4u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = *((unsigned __int16 *)a1 + 100);
    WPP_RECORDER_SF_qqd(
      (PVOID)a1[179],
      2u,
      4u,
      0x77u,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
      *a1,
      a1,
      *(_DWORD *)v3);
  }
  return WMI_FireNotification(a1, 3);
}
