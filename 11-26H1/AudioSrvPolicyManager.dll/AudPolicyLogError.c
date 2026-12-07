/*
 * XREFs of ?AudPolicyLogError@@YAXPEBDHJ@Z
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 *     ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?EventWorkerThread@@YAKPEAX@Z
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?HandleShellWarningAccepted@CDriverListener@@AEAAXPEBXK@Z
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?NotifyFilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBG0K@Z
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 *     ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?RegisterAppClosureNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RegisterSession@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 *     ?RegisterSoundLevelNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisterTrackStateNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RemoveApplication@CApplicationManager@@QEAAJAEAPEAVCApplication@@@Z
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RevertEndpointVolumeOverride@CApplicationManager@@QEAAJPEBGKAEA_N1AEAM11@Z
 *     ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 *     ?SetupProcessTerminationWatcher@CProcess@@IEAAJXZ
 *     ?StartGoodFaithPLMExemptionTimer@CApplication@@IEAAJH@Z
 *     ?StartInactivityTimer@CProcess@@QEAAXXZ
 * Callees:
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

void __fastcall AudPolicyLogError(const char *a1, int a2, int a3)
{
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r10
  __int64 v8; // rax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-25h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  void *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  const char *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  _DWORD *v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]
  int *v22; // [rsp+90h] [rbp+37h]
  __int64 v23; // [rsp+98h] [rbp+3Fh]

  if ( a3 < 0 )
  {
    v6 = AudioSrvPolicyManagerTelemetryProvider::Provider();
    v7 = v6;
    if ( *(_DWORD *)v6 > 3u
      && (*((_DWORD *)v6 + 4) & 0x400LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400LL) == *((_QWORD *)v6 + 3) )
    {
      v10 = a3;
      v22 = &v10;
      v20 = v11;
      v11[0] = a2;
      v23 = 4LL;
      v21 = 4LL;
      if ( a1 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( a1[v8] );
        v9 = v8 + 1;
      }
      else
      {
        a1 = (const char *)&word_180057EC6;
        v9 = 1;
      }
      v18 = v9;
      *(_DWORD *)&EventDescriptor.Level = 3;
      UserData.Ptr = *((_QWORD *)v7 + 1);
      EventDescriptor.Keyword = 1024LL;
      v17 = a1;
      v19 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v14 = &unk_18005B751;
      v16 = 1;
      UserData.Reserved = 2;
      v15 = 35;
      v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v7 + 4), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
}
