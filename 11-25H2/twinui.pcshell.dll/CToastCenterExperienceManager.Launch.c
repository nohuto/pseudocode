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
 *     _lambda_8fb9c3d23059d69d0ae6a9b2afc31a35_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::Launch(PTP_TIMER *pv)
{
  HWND WindowW; // rax
  __int64 (__fastcall *v3)(); // rax
  PTP_TIMER ThreadpoolTimer; // r14
  _TP_TIMER *v5; // rsi
  DWORD LastError; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  NTSTATUS v10; // eax
  _BYTE pvParam[56]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+70h] [rbp-98h]
  void **v13; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v14[272]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v16[48]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v13,
    (__int64)"EM_LaunchActivity");
  v13 = &ToastCenterTelemetry::EM_LaunchActivity::`vftable';
  ToastCenterTelemetry::EM_LaunchActivity::StartActivity((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( *((_BYTE *)pv + 409) )
  {
    if ( GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_ShutdownInProgress((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
    }
    else if ( *((_BYTE *)pv + 410) )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_ActionCenterVisible((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
    }
    else if ( *((_BYTE *)pv + 412) )
    {
      ToastCenterTelemetry::EM_LaunchActivity::NoOp_DeviceLockdown((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
    }
    else
    {
      v3 = lambda_8fb9c3d23059d69d0ae6a9b2afc31a35_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
      ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v3, pv, 0LL);
      v5 = pv[81];
      if ( v5 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
        SetLastError(LastError);
      }
      pv[81] = ThreadpoolTimer;
      memset(&pvParam[8], 0, 48);
      v12 = 0LL;
      *(_DWORD *)&pvParam[8] = 56;
      if ( SystemParametersInfoW(0x40u, 0x38u, &pvParam[8], 0) )
      {
        if ( (pvParam[12] & 1) != 0 )
        {
          ToastCenterTelemetry::EM_LaunchActivity::TurnedScreenOn_SoundSentry((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
          v10 = NtPowerInformation(DisplayBurst, 0LL, 0, 0LL, 0);
          if ( v10 < 0 )
          {
            v8 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x396,
                   (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                   (const char *)(unsigned int)v10);
            ToastCenterTelemetry::EM_LaunchActivity::~EM_LaunchActivity((volatile signed __int32 **)&v13);
            return v8;
          }
        }
      }
      ToastCenterTelemetry::EM_LaunchActivity::LaunchedApplication((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
      v7 = CSingleViewShellExperience::Launch((CSingleViewShellExperience *)(pv + 13));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          923LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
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
    ToastCenterTelemetry::EM_LaunchActivity::NoOp_ShellNotReady((ToastCenterTelemetry::EM_LaunchActivity *)&v13);
  }
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v13,
    0);
  v8 = 0;
LABEL_12:
  v13 = &ToastCenterTelemetry::EM_LaunchActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v13);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v16);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v15);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return v8;
}
