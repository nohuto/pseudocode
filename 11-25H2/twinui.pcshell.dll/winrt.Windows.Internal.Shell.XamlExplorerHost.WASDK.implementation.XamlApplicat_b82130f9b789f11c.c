/*
 * XREFs of ?OnLaunched@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Xaml@UI@Microsoft@8@@Z
 * Callers:
 *     ?OnLaunched@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$ActivateInstance@UXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@3@XZ
 *     ??$call@P6A?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@UXamlControlsResources@Controls@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXamlControlsResources@Controls@Xaml@UI@Microsoft@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$Start@$$V@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@SA?AV01@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FocusVisualKind@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Xaml@UI@Microsoft@3@@Z
 *     ?HighContrastAdjustment@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ApplicationHighContrastAdjustment@Xaml@UI@Microsoft@3@@Z
 *     ?Resources@?$consume_Microsoft_UI_Xaml_IApplication@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@@2@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::OnLaunched(
        RTL_SRWLOCK *a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2)
{
  DWORD CurrentThreadId; // esi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  signed int v9; // eax
  void (__fastcall *v10)(__int64, __int64 *); // rbx
  volatile signed __int32 *v11; // rdx
  signed int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-DCh] BYREF
  RTL_SRWLOCK v15; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall *v16)(__int64, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  signed int v17; // [rsp+38h] [rbp-C8h] BYREF
  signed int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-A8h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v23; // [rsp+68h] [rbp-98h]
  __int64 *v24; // [rsp+70h] [rbp-90h]
  void (__fastcall *v25)(__int64, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp-80h] BYREF
  RTL_SRWLOCK *v27; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[56]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v29; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v30[42]; // [rsp+D0h] [rbp-30h] BYREF

  v23 = a2;
  memset_0(v30, 0, sizeof(v30));
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::Start<>((XamlExplorerHostTelemetry::XamlLaunchedOnThread *)v30);
  memset_0(v28, 0, 0x40uLL);
  v25 = 0LL;
  tip2::tip_test<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>>::start_and_watch_errors(
    (volatile signed __int32 **)&v25,
    (__int64)v28);
  wil::com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>((volatile signed __int32 **)&v25);
  CurrentThreadId = GetCurrentThreadId();
  v5 = v29;
  v19 = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
  *((_DWORD *)v5 + 68) = CurrentThreadId;
  tip2::test_data_control<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>>::~test_data_control<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>>(&v19);
  v14 = 1;
  winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::FocusVisualKind(
    (__int64)a1,
    &v14);
  v13 = 0;
  winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::HighContrastAdjustment(
    (__int64)a1,
    &v13);
  v15.Ptr = 0LL;
  v27 = 0LL;
  wil::AcquireSRWLockExclusive(&v27, a1 + 10);
  v24 = &qword_18095EE28;
  _InterlockedIncrement64(&qword_18095EE28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources>(
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory>,
      &v25);
    _InterlockedDecrement64(&qword_18095EE28);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095EE28);
    v16 = (void (__fastcall *)(__int64, __int64 *))_lambda_1f68f4413181401bb9e1178e14cf0745_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Microsoft::UI::Xaml::Controls::XamlControlsResources (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v6,
      (__int64)&v25,
      &v16);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v15, (__int64 *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  v7 = winrt::impl::consume_Microsoft_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK>::Resources(
         (__int64)a1,
         &v20);
  v25 = 0LL;
  v8 = *v7;
  v21 = 0;
  v22 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, &v25);
  winrt::check_hresult(&v17, v9, &v21);
  v10 = v25;
  v16 = v25;
  if ( v15.Ptr )
  {
    v26 = 0LL;
    (**(void (__fastcall ***)(PVOID, void *, volatile signed __int32 **))v15.Ptr)(
      v15.Ptr,
      &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IResourceDictionary>,
      &v26);
    v11 = v26;
    v25 = (void (__fastcall *)(__int64, __int64 *))v26;
  }
  else
  {
    v25 = 0LL;
    v11 = 0LL;
  }
  v21 = 0;
  v22 = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(*(_QWORD *)v10 + 104LL))(v10, v11);
  winrt::check_hresult(&v18, v12, &v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v29 + 2));
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CSnapComponentTelemetry::InitializeSnapFlyoutHost *)v30);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>::~test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>((__int64)v28);
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::~XamlLaunchedOnThread(v30);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}
