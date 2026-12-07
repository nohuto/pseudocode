/*
 * XREFs of WPP_SF_S
 * Callers:
 *     ??0CServerAudioSessionControl@@IEAA@XZ
 *     ?BeginTermination@CAudioSrv@@UEAAJXZ
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?DisconnectStreams@CAudioSession@@UEAAJW4StreamDisconnect_StreamType@@@Z
 *     ?Dispose@CServerAudioSessionControl@@EEAAJXZ
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?FinalRelease@CServerAudioSessionControl@@UEAAXXZ
 *     ?FindMonitor@CMonitorManager@@AEAA?AV?$CComPtr@VCaptureMonitor@CMonitorManager@@@ATL@@PEBG@Z
 *     ?GetAllVolumes@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetAllVolumes@CServerAudioSessionControl@@UEAAJIPEAM@Z
 *     ?GetAudioSessionControl@CAudioSessionManager@@UEAAJK_NPEAVCAudioSession@@PEAPEAVCServerAudioSessionControl@@@Z
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetMeteringChannelCount@CAudioSession@@UEAAJPEAI@Z
 *     ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 *     ?GetProcessId@CAudioSession@@UEAAJPEAK@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?IsExclusiveModeSession@CAudioSession@@QEAAHXZ
 *     ?LoadMuteState_old@CMuteSoftware@@AEAAJXZ
 *     ?LogError@@YAXPEBGZZ
 *     ?LogOutput@@YAXPEBGZZ
 *     ?MME_AudioInterfaceRemove@@YAJPEBG@Z
 *     ?MmeOnDeviceAdded@@YAJPEBG@Z
 *     ?MmeOnDeviceRemoved@@YAJPEBG@Z
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDeviceAdded@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnStateChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?OnVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@M_NPEBU_GUID@@@Z
 *     ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?ProcessAwayModeStateChange@CAudioSrv@@AEAAKE@Z
 *     ?PropertyStoreCommit@CAudioSession@@UEAAJXZ
 *     ?PropertyStoreGetAt@CAudioSession@@UEAAJKPEAU_tagpropertykey@@@Z
 *     ?PropertyStoreGetCount@CAudioSession@@UEAAJPEAK@Z
 *     ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@_N@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     ?ServerEndpointIsStarted@@YA_NPEBG@Z
 *     ?SetAllVolumes@CServerAudioSessionControl@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?StartRpcServer@@YAJPEAG0PEAX1@Z
 *     _lambda_cff75257ec3e3e5c99abce1cd1b4144f_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, 0LL);
}
