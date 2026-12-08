/*
 * XREFs of ?Initialize@SwitcherCommandingBridge@@QEAAXPEAUIApplicationViewCollection@@PEAUIImmersiveAppCrusher@@PEAUISnapServiceProvider@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callees:
 *     ??$call@AEAV_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@@?$factory_cache_entry@UMessageReceiver@Shell@UI@WindowsUdk@winrt@@UIMessageReceiverStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@@Z
 *     ??$from_com_ref@AEBUIConversation@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIConversation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIConversation@Shell@UI@WindowsUdk@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$event_revoker@UIMessageReceiver@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIMessageReceiver@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@QEBA@AEBUIMessageReceiverStatics2@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?TryStartListening@?$consume_WindowsUdk_UI_Shell_IMessageReceiver2@UMessageReceiver@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall SwitcherCommandingBridge::Initialize(
        SwitcherCommandingBridge *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveAppCrusher *a3,
        struct ISnapServiceProvider *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // rbx
  IUnknownVtbl *v13; // rax
  __int64 v14; // rax
  const char *v15; // r9
  struct IUnknown v16; // [rsp+20h] [rbp-A8h] BYREF
  struct IUnknown v17; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v19; // [rsp+40h] [rbp-88h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-80h]
  RTL_SRWLOCK v21; // [rsp+50h] [rbp-78h] BYREF
  __int64 v22; // [rsp+58h] [rbp-70h]
  HWND ShellWindow; // [rsp+60h] [rbp-68h] BYREF
  _DWORD *v24; // [rsp+68h] [rbp-60h] BYREF
  __int64 *v25[2]; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+80h] [rbp-48h] BYREF
  __int128 v27; // [rsp+88h] [rbp-40h]
  _BYTE v28[40]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 5,
      (IUnknown *)a3);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 6,
      (IUnknown *)a2);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 7,
      (IUnknown *)a4);
    ShellWindow = GetShellWindow();
    winrt::param::hstring::hstring((winrt::param::hstring *)v28, L"WindowSwitcher");
    v25[0] = (__int64 *)v28;
    v25[1] = (__int64 *)&ShellWindow;
    v20 = &qword_180947588;
    _InterlockedIncrement64(&qword_180947588);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::MessageReceiver,winrt::WindowsUdk::UI::Shell::IMessageReceiverStatics2> )
    {
      _lambda_a9fd10ecc278ddf8d51cc78747fd74cb_::operator()(
        v25,
        &v17,
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::MessageReceiver,winrt::WindowsUdk::UI::Shell::IMessageReceiverStatics2>);
      _InterlockedDecrement64(&qword_180947588);
    }
    else
    {
      _InterlockedDecrement64(&qword_180947588);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::MessageReceiver,winrt::WindowsUdk::UI::Shell::IMessageReceiverStatics2>::call<_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_ &>(
        v8,
        &v17,
        v25);
    }
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 2, &v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    v9 = operator new(24LL);
    v9[2] = 1;
    *((_QWORD *)v9 + 2) = this;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v9 = off_1807AD5E8;
    v24 = v9;
    v19 = 0LL;
    v10 = *((_QWORD *)this + 2);
    v26 = 0;
    v27 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v9, &v19);
    winrt::check_hresult((signed int *)&v16, v11, &v26);
    v12 = v19;
    v20 = v18;
    v18[0] = 0LL;
    winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IConversation>::from_com_ref<winrt::WindowsUdk::UI::Shell::IConversation const &>(
      v18,
      (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 2);
    v18[1] = v12;
    v13 = (IUnknownVtbl *)v18[0];
    v18[0] = 0LL;
    v22 = v12;
    v21.Ptr = 0LL;
    v16.lpVtbl = v13;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v21, (struct IUnknown *)this + 3);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 3, &v16);
    if ( v16.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
    }
    v14 = v22;
    v22 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v14;
    __1__event_revoker_UIMessageReceiver_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIMessageReceiver_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((__int64 *)&v21);
    __1__event_revoker_UIMessageReceiver_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIMessageReceiver_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v18);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
    LODWORD(v16.lpVtbl) = 0;
    winrt::impl::consume_WindowsUdk_UI_Shell_IMessageReceiver2<winrt::WindowsUdk::UI::Shell::MessageReceiver>::TryStartListening(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 2,
      (unsigned int *)&v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchercommandingbridge.cpp",
      v15);
  }
}
