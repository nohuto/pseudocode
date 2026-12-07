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
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?ProcessTerminationWatcherCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?QueueHostedAppInteractivityChangedWorkItem@CHostedAppInteractivityManager@@AEAAJPEBG_KKH@Z
 *     ?QueueSessionMuteUnmute@@YAJKK@Z
 *     ?QueueStreamStartedWorkItem@CPlaybackManager@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?QueueStreamStoppedWorkItem@CPlaybackManager@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?RefreshPolicyVolumes@CWindowsPolicyManager@@UEAAJK@Z
 *     ?SetDuckingGainForId@CWindowsPolicyManager@@UEAAJKPEBGM@Z
 *     ?TsSessionIdAddAppManagerClient@@YAJPEAVCProcess@@@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_28433bbdf35c05dec82bca523d2a5fd2_::operator()
 *     _lambda_d796dcb77f0f197a5763ab5c6551444f_::operator()
 *     PbmAllowMediaPlaybackForApp
 *     PbmCastingAppStateChanged
 *     PbmPlayToStreamStateChanged
 *     PbmReportApplicationState
 *     PbmSetScreenReaderState
 *     PbmSetSmtcSubscriptionState
 * Callees:
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@0@Z
 *     ??1?$unique_ptr@VCGenericWorkItem@@U?$default_delete@VCGenericWorkItem@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall QueueGenericWorkItem(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // rcx
  _DWORD *v5; // rax
  _DWORD *v6; // rsi
  volatile signed __int32 *v7; // r14
  _BYTE *v8; // rdx
  const char *v9; // r9
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rdx
  signed __int32 LastError; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _BYTE v19[56]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE *v20; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  _QWORD *v23; // [rsp+98h] [rbp+10h] BYREF
  _BYTE *v24; // [rsp+A0h] [rbp+18h]
  _DWORD *v25; // [rsp+A8h] [rbp+20h]

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  try
  {
    v3 = v2;
    v23 = v2;
    if ( v2 )
    {
      v24 = v19;
      v20 = 0LL;
      v4 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 56);
      if ( v4 )
      {
        v20 = (_BYTE *)(**v4)(v4, v19);
      }
      v24 = v19;
      *v3 = &CGenericWorkItem::`vftable';
      v3[1] = 0LL;
      v3[2] = 0LL;
      v5 = operator new(0x50uLL);
      v6 = v5;
      v25 = v5;
      if ( v5 )
      {
        *(_OWORD *)v5 = 0LL;
        v5[2] = 1;
        v5[3] = 1;
        *(_QWORD *)v5 = &std::_Ref_count_obj2<std::function<void (void)>>::`vftable';
        std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> &>(
          (__int64)(v5 + 4),
          (__int64)v19);
      }
      else
      {
        v6 = 0LL;
      }
      v3[1] = v6 + 4;
      v7 = (volatile signed __int32 *)v3[2];
      v3[2] = v6;
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
          }
        }
      }
      if ( v20 )
      {
        v8 = v19;
        LOBYTE(v8) = v20 != v19;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v20 + 32LL))(v20, v8);
        v20 = 0LL;
      }
    }
    else
    {
      v3 = 0LL;
    }
    v23 = v3;
    if ( v3 )
    {
      if ( PostQueuedCompletionStatus(g_WorkerEventPort, 0, (ULONG_PTR)v3, 0LL) )
      {
        goto LABEL_24;
      }
      LastError = GetLastError();
      v15 = LastError;
      if ( LastError > 0 )
      {
        v15 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v15 & 0x80000000) == 0 )
      {
LABEL_24:
        v17 = *(_QWORD *)(a1 + 56);
        if ( v17 )
        {
          LOBYTE(v13) = v17 != a1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v13);
          *(_QWORD *)(a1 + 56) = 0LL;
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          347LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
          (const char *)v15);
        std::unique_ptr<CGenericWorkItem>::~unique_ptr<CGenericWorkItem>((__int64 *)&v23);
        std::_Func_class<void,>::_Tidy(a1, v16);
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        345LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
        (const char *)0x8007000ELL);
      v10 = *(__int64 **)(a1 + 56);
      if ( v10 )
      {
        v11 = *v10;
        LOBYTE(v11) = v10 != (__int64 *)a1;
        (*(void (__fastcall **)(__int64 *, __int64))(*v10 + 32))(v10, v11);
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x161,
                     (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
                     v9);
    std::_Func_class<void,>::_Tidy(a1, v18);
    return (unsigned int)v23;
  }
  return result;
}
