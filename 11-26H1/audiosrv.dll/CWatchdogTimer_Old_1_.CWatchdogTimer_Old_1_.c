/*
 * XREFs of ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 * Callers:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     asm_ApplicationSubmixContextDestroy
 *     asm_ApplicationSubmixDestroy
 *     asm_AudioServerGetApplicationSubmixPeriod
 *     asm_AudioServerInitializeStream
 *     asm_GetApplicationSubmixContext
 *     asm_GetApplicationSubmixContextForExcludedProcessTree
 *     asm_GetApplicationSubmixContextForProcessTree
 *     asm_GetApplicationSubmixContextFromPID
 *     asm_GetApplicationSubmixes
 *     asm_GetApplicationSubmixFromId
 *     AudioMeterGetChannelsPeakValues
 *     AudioMeterGetMeteringChannelCount
 *     AudioMeterGetPeakValue
 *     AudioServerCloseVpoContext
 *     AudioServerCreateStream
 *     AudioServerDeriveStreamCategory
 *     AudioServerDestroyStream
 *     AudioServerDisconnect
 *     AudioServerGetAllVolumes
 *     AudioServerGetAudioEffectsChangedWnfStateName
 *     AudioServerGetAudioSession
 *     AudioServerGetBufferSizeLimits
 *     AudioServerGetChannelCount
 *     AudioServerGetChannelVolume
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetEndpointVpoContext
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerGetStreamLatency
 *     AudioServerGetStreamVpoContext
 *     AudioServerIsFormatSupported
 *     AudioServerIsOffloadCapable
 *     AudioServerIsPostVolumeLoopbackSupported
 *     AudioServerIsRawStreamSupported
 *     AudioServerPreStartStream
 *     AudioServerRequestSpatialDynamicObjects
 *     AudioServerResetEndpoint
 *     AudioServerSetAllInitialVolumesWithRamp
 *     AudioServerSetAllVolumes
 *     AudioServerSetAudioEffect
 *     AudioServerSetChannelVolume
 *     AudioServerSetDuckingOptionsForCurrentStream
 *     AudioServerSetEchoCancellationRenderEndpoint
 *     AudioServerSetLastBufferInProgress
 *     AudioServerSetStreamSampleRate
 *     AudioServerStartStream
 *     AudioServerStartStreamAborted
 *     AudioServerStopStream
 *     AudioSessionDestroy
 *     AudioSessionGetAllVolumes
 *     AudioSessionGetChannelCount
 *     AudioSessionGetChannelVolume
 *     AudioSessionGetDisplayName
 *     AudioSessionGetDisplayOptions
 *     AudioSessionGetDuckingState
 *     AudioSessionGetGroupingParam
 *     AudioSessionGetIconPath
 *     AudioSessionGetId
 *     AudioSessionGetInstanceId
 *     AudioSessionGetIsComms
 *     AudioSessionGetLastActivation
 *     AudioSessionGetLastInactivation
 *     AudioSessionGetMute
 *     AudioSessionGetProcessId
 *     AudioSessionGetState
 *     AudioSessionGetStreamSwitchId
 *     AudioSessionGetVolume
 *     AudioSessionIsSystemSoundsSession
 *     AudioSessionManagerAddAudioSessionClientNotification
 *     AudioSessionManagerAddVolumeDuckNotification
 *     AudioSessionManagerDeleteAudioSessionClientNotification
 *     AudioSessionManagerDeleteVolumeDuckNotification
 *     AudioSessionManagerDestroy
 *     AudioSessionManagerGetAudioSessions
 *     AudioSessionManagerGetCurrentSession
 *     AudioSessionManagerGetExistingSession
 *     AudioSessionManagerGetSessionForStreamSwitch
 *     AudioSessionMeterGetChannelsPeakValues
 *     AudioSessionMeterGetMeteringChannelCount
 *     AudioSessionMeterGetPeakValue
 *     AudioSessionPropertyStoreCommit
 *     AudioSessionPropertyStoreGetAt
 *     AudioSessionPropertyStoreGetCount
 *     AudioSessionPropertyStoreGetValue
 *     AudioSessionPropertyStoreSetValue
 *     AudioSessionSetAllVolumes
 *     AudioSessionSetChannelVolume
 *     AudioSessionSetDisplayName
 *     AudioSessionSetDuckingPreference
 *     AudioSessionSetGroupingParam
 *     AudioSessionSetIconPath
 *     AudioSessionSetMute
 *     AudioSessionSetVolume
 *     AudioSessionSetWindowId
 *     AudioVolumeAddMasterVolumeNotification
 *     AudioVolumeConnect
 *     AudioVolumeDeleteMasterVolumeNotification
 *     AudioVolumeDisconnect
 *     AudioVolumeGetChannelCount
 *     AudioVolumeGetChannelVolumeLevel
 *     AudioVolumeGetChannelVolumeLevelScalar
 *     AudioVolumeGetMasterVolumeLevel
 *     AudioVolumeGetMasterVolumeLevelScalar
 *     AudioVolumeGetMute
 *     AudioVolumeGetStepInfo
 *     AudioVolumeGetVolumeRange
 *     AudioVolumeQueryHardwareSupport
 *     AudioVolumeSetChannelVolumeLevel
 *     AudioVolumeSetChannelVolumeLevelScalar
 *     AudioVolumeSetMasterVolumeLevel
 *     AudioVolumeSetMasterVolumeLevelScalar
 *     AudioVolumeSetMute
 *     AudioVolumeStepDown
 *     AudioVolumeStepUp
 *     GetAudioSessionManager
 *     PolicyConfigGetAccessibilityAudioMonoMixState
 *     PolicyConfigGetDeviceFormat
 *     PolicyConfigGetDeviceFormatAndSpatialSettings
 *     PolicyConfigGetDeviceFormatForConnector
 *     PolicyConfigGetEndpointExtendedSpatialLicenseInfo
 *     PolicyConfigGetMixFormat
 *     PolicyConfigGetProcessingPeriod
 *     PolicyConfigGetPropertyValue
 *     PolicyConfigGetShareMode
 *     PolicyConfigIsSpatialFormatOwner
 *     PolicyConfigReportSpatialLicenseChanged
 *     PolicyConfigResetDeviceFormat
 *     PolicyConfigSetAccessibilityAudioMonoMixState
 *     PolicyConfigSetDefaultEndpoint
 *     PolicyConfigSetDeviceFormat
 *     PolicyConfigSetDeviceSpatialSettings
 *     PolicyConfigSetEndpointAbilityToBeDefault
 *     PolicyConfigSetEndpointVisibility
 *     PolicyConfigSetMixedRealitySpatialAudioFormatPolicy
 *     PolicyConfigSetProcessingPeriod
 *     PolicyConfigSetPropertyValue
 *     PolicyConfigSetShareMode
 *     PolicyConfigValidateSpatialAudioSettings
 *     s_afxCloseAudioEffectsWatcher
 *     s_afxOpenAudioEffectsWatcher
 *     s_apmClearAllPersistedApplicationDefaultEndpoints
 *     s_apmDoesPlatformSupportVolumeGroups
 *     s_apmGetPersistedDefaultAudioEndpoint
 *     s_apmRegisterAudioStateMonitor
 *     s_apmRegisterProxyAudioProcess
 *     s_apmResetPreferredChatApplication
 *     s_apmSetDuckingGainForId
 *     s_apmSetLayoutGainForId
 *     s_apmSetPersistedDefaultAudioEndpoint
 *     s_apmSetPreferredChatApplication
 *     s_apmSetVolumeGroupGainScalarForId
 *     s_apmSetVolumeGroupMuteForId
 *     s_apmUnregisterAudioStateMonitor
 *     s_ccCreateHandsfreeHidFileFromAudioId
 *     s_epmGetCurrentEffectPackDescriptorForEndpoint
 *     s_epmGetEffectPackDescriptorsForEndpoint
 *     s_epmSetCurrentEffectPackForEndpoint
 *     s_getEmergencyCallbackMode
 *     s_getRingerVibrateState
 *     s_midiOpenPort
 *     s_mmeNotifyDefaultDeviceChanged
 *     s_mmeNotifyDeviceAdded
 *     s_mmeNotifyDeviceRemoved
 *     s_mmeNotifyDeviceStateChanged
 *     s_pbmAllowMediaPlaybackForApp
 *     s_pbmCastingAppStateChanged
 *     s_pbmGetSoundLevel
 *     s_pbmIsPlaying
 *     s_pbmLaunchBackgroundTask
 *     s_pbmPlayToStreamStateChanged
 *     s_pbmRegisterAppClosureNotification
 *     s_pbmRegisterAppManagerNotification
 *     s_pbmRegisterAsBackgroundTask
 *     s_pbmRegisterPlaybackManagerNotifications
 *     s_pbmReportAppClosing
 *     s_pbmReportAppInteractivityChange
 *     s_pbmReportApplicationState
 *     s_pbmReportHostedAppStateChange
 *     s_pbmSetSmtcSubscriptionState
 *     s_pbmSwitchSoftNonInteractiveAppsToHardNonInteractive
 *     s_pbmUnregisterAppClosureNotification
 *     s_pbmUnregisterAppManagerNotification
 *     s_pbmUnregisterPlaybackManagerNotifications
 *     s_pbmVoipCallStateChanged
 *     s_rtgGetDefaultAudioEndpoint
 *     s_setEmergencyCallbackMode
 *     s_setRingerVibrateState
 *     s_SetScreenReaderState
 *     s_sndevtResolveSoundAlias
 *     s_tsRegisterAudioProtocolNotification
 *     s_tsSessionGetAudioProtocol
 *     s_tsUnregisterAudioProtocolNotification
 * Callees:
 *     <none>
 */

_TP_TIMER **__fastcall CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
        _TP_TIMER **pv,
        _TP_TIMER *a2,
        unsigned int a3,
        _TP_TIMER *a4,
        _TP_TIMER *pftDueTime)
{
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  _TP_TIMER *ThreadpoolTimer; // rax

  v6 = a3;
  *pv = 0LL;
  pv[1] = a2;
  CurrentThreadId = GetCurrentThreadId();
  pv[3] = a4;
  *((_DWORD *)pv + 4) = CurrentThreadId;
  pv[4] = pftDueTime;
  *((_BYTE *)pv + 40) = 0;
  *(_TP_TIMER **)((char *)pv + 44) = 0LL;
  if ( (unsigned int)v6 >= 0x3E8 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(CWatchdogTimer_Old<1>::TimerCallback, pv, 0LL);
    *pv = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = (_TP_TIMER *)(((unsigned __int64)(((unsigned __int128)(10000 * v6 * (__int128)0x5555555555555555LL) >> 64)
                                                   - 10000 * v6) >> 63)
                               + ((__int64)(((unsigned __int128)(10000 * v6 * (__int128)0x5555555555555555LL) >> 64)
                                          - 10000 * v6) >> 1));
      SetThreadpoolTimer(ThreadpoolTimer, (PFILETIME)&pftDueTime, (unsigned int)v6 / 3, 0);
    }
  }
  return pv;
}
