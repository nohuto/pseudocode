/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@Z
 * Callers:
 *     _lambda_d6b4118795ae303e935bbd5b6ca0014f_$_ResumeCoro$1::operator()
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ
 *     ??1TaskScheduler@shell@@QEAA@XZ
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::__lambda_4aee4e3c3b6852573b2bc11bacb01f77_
 *     _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::_lambda_4aee4e3c3b6852573b2bc11bacb01f77_
 *     shell::TaskScheduler::AddTask__lambda_4aee4e3c3b6852573b2bc11bacb01f77__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____
 */

// Hidden C++ exception states: #wind=17
void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, __int64 *a2)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[352]; // [rsp+1C0h] [rbp+C0h] BYREF

  v12[1] = a2;
  v4 = *(const unsigned __int16 **)(*a2 + 16);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"LauncherTipContextMenuExecuteCommand");
  v14[0] = (volatile signed __int32 *)&LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(
    (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *)v14,
    v4);
  if ( (*(_BYTE *)(*a2 + 112) & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 18) + 48LL))(
        *((_QWORD *)this + 18),
        786LL,
        0LL,
        1LL);
    }
  }
  else if ( (*(_BYTE *)(*a2 + 112) & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", v5, 1);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    v12[0] = 0LL;
    v6 = 1;
    if ( (*(_BYTE *)(*a2 + 112) & 2) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 2),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               v12) >= 0 )
        {
          CoAllowSetForegroundWindow((IUnknown *)ppvOut, 0LL);
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, v12[0], 1LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || (*(_BYTE *)(*a2 + 112) & 4) != 0 )
    {
      v6 = 0;
    }
    v10[0] = v6;
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v13,
      *((struct IShellTaskScheduler **)this + 17),
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    v7 = lambda_4aee4e3c3b6852573b2bc11bacb01f77_::_lambda_4aee4e3c3b6852573b2bc11bacb01f77_(
           (__int64)v15,
           v12,
           (__int64)v14,
           v10);
    ppvOut = (void *)*a2;
    shell::TaskScheduler::AddTask__lambda_4aee4e3c3b6852573b2bc11bacb01f77__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
      (__int64)v13,
      v8,
      &ppvOut,
      v7);
    lambda_4aee4e3c3b6852573b2bc11bacb01f77_::__lambda_4aee4e3c3b6852573b2bc11bacb01f77_((__int64)v15);
    shell::TaskScheduler::~TaskScheduler((shell::TaskScheduler *)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  }
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(v14);
  v9 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
