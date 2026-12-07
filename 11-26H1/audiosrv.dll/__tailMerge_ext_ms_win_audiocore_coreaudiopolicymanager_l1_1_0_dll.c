/*
 * XREFs of __tailMerge_ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_dll
 * Callers:
 *     __imp_load_IsApmDuckingGainForIdSupported
 *     __imp_load_IsApmLayoutGainForIdSupported
 *     __imp_load_IsApmRegisterProxyAudioProcessSupported
 *     __imp_load_IsHdAudioProtocolNotifyRundownSupported
 *     __imp_load_IsHHostEdappManagerContextRundownSupported
 *     __imp_load_IsPbmAllowMediaPlaybackForAppSupported
 *     __imp_load_IsPbmCastingAppStateChangedSupported
 *     __imp_load_IsPbmLaunchBackgroundTaskSupported
 *     __imp_load_IsPbmPlayingSupported
 *     __imp_load_IsPbmPlayToStreamStateChangedSupported
 *     __imp_load_IsPbmRegisterAppClosureNotificationSupported
 *     __imp_load_IsPbmRegisterAppManagerNotificationSupported
 *     __imp_load_IsPbmRegisterPlaybackManagerNotificationsSupported
 *     __imp_load_IsPbmReportAppClosingSupported
 *     __imp_load_IsPbmReportAppInteractivityChangeSupported
 *     __imp_load_IsPbmReportApplicationStateSupported
 *     __imp_load_IsPbmReportHostedAppStateChangeSupported
 *     __imp_load_IsPbmSmtcSubscriptionStateSupported
 *     __imp_load_IsPbmSoundLevelSupported
 *     __imp_load_IsPbmSwitchSoftNonToHardNonInteractiveSupported
 *     __imp_load_IsPbmUnregisterAppClosureNotificationSupported
 *     __imp_load_IsPbmUnregisterAppManagerNotificationSupported
 *     __imp_load_IsPbmUnregisterPlaybackManagerNotificationsSupported
 *     __imp_load_IsScreenReaderStateSupported
 *     __imp_load_IsTSRegisterAudioProtocolNotificationSupported
 *     __imp_load_IsTSServiceSessionChangeSupported
 *     __imp_load_IsTSSessionGetAudioProtocolSupported
 *     __imp_load_IsTSSessionIdAudioProtocolSupported
 *     __imp_load_IsTSSessionIdRegisterVolumeTrackerForSessionSupported
 *     __imp_load_IsTSUnregisterAudioProtocolNotificationSupported
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
