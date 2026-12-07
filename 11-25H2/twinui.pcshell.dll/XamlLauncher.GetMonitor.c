/*
 * XREFs of ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 * Callees:
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1GetImmersiveMonitor@StartWindowTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@GetImmersiveMonitor@StartWindowTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncher::GetMonitor(XamlLauncher *this, struct IImmersiveMonitor **a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  DWORD v7; // edx
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+2Ch] [rbp-D4h]
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  const char *v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+60h] [rbp-A0h]
  char v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _BYTE v16[152]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v17; // [rsp+110h] [rbp+10h]
  int v18; // [rsp+120h] [rbp+20h]
  __int64 v19; // [rsp+128h] [rbp+28h]
  int *v20; // [rsp+130h] [rbp+30h]
  volatile signed __int32 *v21; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v22[3]; // [rsp+140h] [rbp+40h] BYREF
  int v23; // [rsp+158h] [rbp+58h]
  int *v24; // [rsp+160h] [rbp+60h]
  char v25; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 44) )
  {
    return 2147943568LL;
  }
  v9 = 0;
  v10 = 0;
  v14 = 0;
  v11 = 0;
  v12 = "GetImmersiveMonitor";
  v13 = 0LL;
  v15 = 0;
  v17 = 0LL;
  memset_0(v16, 0, sizeof(v16));
  v18 = 1;
  v19 = 0LL;
  v20 = &v9;
  v21 = 0LL;
  v22[0] = 0LL;
  v22[1] = v8;
  v22[2] = 0LL;
  v23 = 0;
  v24 = &v11;
  v25 = 0;
  *(_QWORD *)v8 = &StartWindowTelemetry::GetImmersiveMonitor::`vftable';
  StartWindowTelemetry::GetImmersiveMonitor::StartActivity((StartWindowTelemetry::GetImmersiveMonitor *)v8);
  v4 = *((_QWORD *)this + 22);
  *a2 = 0LL;
  v5 = *(_QWORD *)(v4 + 64);
  if ( !v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)0x80070490LL);
    StartWindowTelemetry::GetImmersiveMonitor::~GetImmersiveMonitor((StartWindowTelemetry::GetImmersiveMonitor *)v8);
    return 2147943568LL;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *a2 = *(struct IImmersiveMonitor **)(v4 + 64);
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v7);
  *(_QWORD *)v8 = &StartWindowTelemetry::GetImmersiveMonitor::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v21);
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v9);
  return 0LL;
}
