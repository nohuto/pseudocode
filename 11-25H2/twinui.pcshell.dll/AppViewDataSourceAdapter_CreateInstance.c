/*
 * XREFs of ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 * Callers:
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 *     ?HandleWatchWindows@SwitcherCommandingBridge@@AEAAXAEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlSnapAssistViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$com_copy@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??$convert_from_abi@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@wil@@YA?AUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$MakeAndInitializeOrThrow@VAppViewDataSourceAdapter@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@9UI@Internal@Windows@winrt@@@wil@@YA?AV?$ComPtr@VAppViewDataSourceAdapter@@@WRL@Microsoft@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@$$QEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 AppViewDataSourceAdapter_CreateInstance(int a1, ...)
{
  void **v1; // rbx
  __int64 (__fastcall ****v2)(__int64, const wchar_t *, __int64 *); // rax
  __int64 (__fastcall ***v3)(__int64, const wchar_t *, __int64 *); // rcx
  int v4; // eax
  const char *v5; // r9
  volatile signed __int64 *v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-48h]
  struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(__int64, const wchar_t *, __int64 *); // [rsp+48h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *v11; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  struct IApplicationViewCollection *v14; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  struct IApplicationViewIconLoader *v16; // [rsp+80h] [rbp+18h] BYREF
  va_list va1; // [rsp+80h] [rbp+18h]
  struct IImmersiveShellHookService *v18; // [rsp+88h] [rbp+20h] BYREF
  va_list va2; // [rsp+88h] [rbp+20h]
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+28h] BYREF
  va_list va3; // [rsp+90h] [rbp+28h]
  struct IUnknown *v22; // [rsp+98h] [rbp+30h]
  void **v23; // [rsp+A0h] [rbp+38h] BYREF
  va_list va4; // [rsp+A0h] [rbp+38h]
  va_list va5; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v14 = va_arg(va1, struct IApplicationViewCollection *);
  va_copy(va2, va1);
  v16 = va_arg(va2, struct IApplicationViewIconLoader *);
  va_copy(va3, va2);
  v18 = va_arg(va3, struct IImmersiveShellHookService *);
  va_copy(va4, va3);
  v20 = va_arg(va4, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *));
  v22 = va_arg(va4, struct IUnknown *);
  va_copy(va5, va4);
  v23 = va_arg(va5, void **);
  v13 = a1;
  v1 = v23;
  *v23 = 0LL;
  try
  {
    wil::com_copy<Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice,IInspectable * &>(
      &v11,
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))va3);
    v10 = 0LL;
    if ( v22 )
    {
      v2 = (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))wil::convert_from_abi<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>(
                                                                             (winrt *)&v9,
                                                                             v22);
      if ( &v10 != v2 )
      {
        v3 = *v2;
        *v2 = 0LL;
        v10 = v3;
      }
      if ( v9 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
      }
    }
    v9 = v11;
    wil::MakeAndInitializeOrThrow<AppViewDataSourceAdapter,enum DesktopSwitcherDataSourceScopeOptions &,IApplicationViewCollection * &,IApplicationViewIconLoader * &,IImmersiveShellHookService * &,Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *,winrt::Windows::Internal::UI::Shell::IWindowTabExtension &>(
      (volatile signed __int64 **)va4,
      &v13,
      (struct IApplicationViewCollection **)va,
      (struct IApplicationViewIconLoader **)va1,
      (struct IImmersiveShellHookService **)va2,
      &v9,
      &v10);
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>>(
           (__int64)v23,
           &GUID_12faaf23_7a01_4f04_95ca_c33c158afdf1,
           v1);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        525LL,
        (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
        (const char *)(unsigned int)v4,
        v8);
    }
    v6 = (volatile signed __int64 *)v23;
    if ( v23 )
    {
      v23 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release(v6);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x210,
                     (unsigned int)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
                     v5);
    return (unsigned int)v23;
  }
  return result;
}
