/*
 * XREFs of ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?BCMStartupGracePeriodExpiredCallback@CApplication@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?Callback@AudioSrvPolicyManagerTelemetryProvider@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?GoodFaithPLMExemptionTimerExpiredCallback@CApplication@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?InactivityTimerCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?MarkAsTerminated@CProcess@@QEAAXXZ
 *     ?NotifyDialogSessionStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@_N@Z
 *     ?NotifyVoipCallStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@_N@Z
 *     ?OnAppClosed@CPlaybackManager@@QEAAJPEBG_KK@Z
 *     ?OnStreamStateChanged@CPlaybackManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStateChanged@CWindowsPolicyManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?ProcessTerminationWatcherCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?QueueHostedAppInteractivityChangedWorkItem@CHostedAppInteractivityManager@@AEAAJPEBG_KKH@Z
 *     ?QueueSessionMuteUnmute@@YAJKK@Z
 *     ?QueueStreamStartedWorkItem@CPlaybackManager@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?RefreshPolicyVolumes@CWindowsPolicyManager@@UEAAJK@Z
 *     ?SetDuckingGainForId@CWindowsPolicyManager@@UEAAJKPEBGM@Z
 *     ?TsSessionIdAddAppManagerClient@@YAJPEAVCProcess@@@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_232257857a1cb6c76353db7ef02330a7_::operator()
 *     _lambda_3e1d6363a93d165472d6dbf3529801dd_::operator()
 *     PbmAllowMediaPlaybackForApp
 *     PbmCastingAppStateChanged
 *     PbmPlayToStreamStateChanged
 *     PbmReportApplicationState
 *     PbmSetScreenReaderState
 *     PbmSetSmtcSubscriptionState
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGenericWorkItem@@U?$default_delete@VCGenericWorkItem@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall QueueGenericWorkItem(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  volatile signed __int32 *v8; // rdi
  _BYTE *v9; // rdx
  const char *v10; // r9
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rdx
  signed __int32 LastError; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  _BYTE v20[56]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE *v21; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  _QWORD *v24; // [rsp+A8h] [rbp+10h] BYREF
  _BYTE *v25; // [rsp+B0h] [rbp+18h]
  _DWORD *v26; // [rsp+B8h] [rbp+20h]

  v2 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  try
  {
    v3 = v2;
    v24 = v2;
    if ( v2 )
    {
      v25 = v20;
      v21 = 0LL;
      v4 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 56);
      if ( v4 )
      {
        v21 = (_BYTE *)(**v4)(v4, v20);
      }
      v25 = v20;
      *v3 = &CGenericWorkItem::`vftable';
      v3[1] = 0LL;
      v3[2] = 0LL;
      ProcessHeap = GetProcessHeap();
      v6 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
      v7 = v6;
      v26 = v6;
      if ( v6 )
      {
        *(_OWORD *)v6 = 0LL;
        v6[2] = 1;
        v6[3] = 1;
        *(_QWORD *)v6 = &std::_Ref_count_obj2<std::function<void (void)>>::`vftable';
        *((_QWORD *)v6 + 9) = 0LL;
        if ( v21 )
        {
          *((_QWORD *)v6 + 9) = (**(__int64 (__fastcall ***)(_BYTE *, __int64))v21)(v21, (__int64)(v6 + 4));
        }
      }
      else
      {
        v7 = 0LL;
      }
      v3[1] = v7 + 4;
      v8 = (volatile signed __int32 *)v3[2];
      v3[2] = v7;
      if ( v8 )
      {
        if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
          }
        }
      }
      if ( v21 )
      {
        v9 = v20;
        LOBYTE(v9) = v21 != v20;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v21 + 32LL))(v21, v9);
        v21 = 0LL;
      }
    }
    else
    {
      v3 = 0LL;
    }
    v24 = v3;
    if ( v3 )
    {
      if ( PostQueuedCompletionStatus(g_WorkerEventPort, 0, (ULONG_PTR)v3, 0LL) )
      {
        goto LABEL_22;
      }
      LastError = GetLastError();
      v16 = LastError;
      if ( LastError > 0 )
      {
        v16 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v16 & 0x80000000) == 0 )
      {
LABEL_22:
        v17 = *(_QWORD *)(a1 + 56);
        if ( v17 )
        {
          LOBYTE(v14) = v17 != a1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v14);
          *(_QWORD *)(a1 + 56) = 0LL;
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          342LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
          (const char *)v16);
        std::unique_ptr<CGenericWorkItem>::~unique_ptr<CGenericWorkItem>((__int64 *)&v24);
        std::_Func_class<void,>::~_Func_class<void,>(a1, v18);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        340LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
        (const char *)0x8007000ELL);
      v11 = *(__int64 **)(a1 + 56);
      if ( v11 )
      {
        v12 = *v11;
        LOBYTE(v12) = v11 != (__int64 *)a1;
        (*(void (__fastcall **)(__int64 *, __int64))(*v11 + 32))(v11, v12);
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x15C,
                     (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
                     v10);
    std::_Func_class<void,>::~_Func_class<void,>(a1, v19);
    return (unsigned int)v24;
  }
  return result;
}
