/*
 * XREFs of ?Launch@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnCriticalNotification@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnNewNotification@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_LaunchActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?LaunchedApplication@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_ActionCenterVisible@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_DeviceLockdown@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_ShellNotReady@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_ShutdownInProgress@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartActivity@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TurnedScreenOn_SoundSentry@EM_LaunchActivity@ToastCenterTelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::Launch(PTP_TIMER *pv)
{
  HWND WindowW; // rax
  PTP_TIMER ThreadpoolTimer; // r14
  _TP_TIMER *v4; // rsi
  DWORD LastError; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  NTSTATUS v9; // eax
  _BYTE pvParam[56]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+70h] [rbp-98h]
  void **v12; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v13[272]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v14; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v15[48]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v12,
    (__int64)"EM_LaunchActivity");
  v12 = &ToastCenterTelemetry::EM_LaunchActivity::`vftable';
  ToastCenterTelemetry::EM_LaunchActivity::StartActivity((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( *((_BYTE *)pv + 409) )
  {
    if ( GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_ShutdownInProgress((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
    }
    else if ( *((_BYTE *)pv + 410) )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_ActionCenterVisible((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
    }
    else if ( *((_BYTE *)pv + 412) )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_DeviceLockdown((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
    }
    else
    {
      ThreadpoolTimer = CreateThreadpoolTimer(lambda_2a7ff98f450090daa2324e8f750a6018_::_lambda_invoker_cdecl_, pv, 0LL);
      v4 = pv[81];
      if ( v4 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
        SetLastError(LastError);
      }
      pv[81] = ThreadpoolTimer;
      memset(&pvParam[8], 0, 48);
      v11 = 0LL;
      *(_DWORD *)&pvParam[8] = 56;
      if ( SystemParametersInfoW(0x40u, 0x38u, &pvParam[8], 0) )
      {
        if ( (pvParam[12] & 1) != 0 )
        {
          ToastCenterTelemetry::EM_LaunchActivity::TurnedScreenOn_SoundSentry((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
          v9 = NtPowerInformation(DisplayBurst, 0LL, 0, 0LL, 0);
          if ( v9 < 0 )
          {
            v7 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x392,
                   (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                   (const char *)(unsigned int)v9);
            ToastCenterTelemetry::EM_LaunchActivity::~EM_LaunchActivity((volatile signed __int32 **)&v12);
            return v7;
          }
        }
      }
      ToastCenterTelemetry::EM_LaunchActivity::LaunchedApplication((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
      v6 = CSingleViewShellExperience::Launch((CSingleViewShellExperience *)(pv + 13));
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          919LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_12;
      }
      if ( *((_DWORD *)pv + 36) != 2 )
      {
        *(_QWORD *)pvParam = -600000000LL;
        SetThreadpoolTimer(pv[81], (PFILETIME)pvParam, 0, 0);
      }
    }
  }
  else
  {
    ToastCenterTelemetry::EM_LaunchActivity::NoOp_ShellNotReady((ToastCenterTelemetry::EM_LaunchActivity *)&v12);
  }
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v12,
    0);
  v7 = 0;
LABEL_12:
  v12 = &ToastCenterTelemetry::EM_LaunchActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v12);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v14);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return v7;
}
