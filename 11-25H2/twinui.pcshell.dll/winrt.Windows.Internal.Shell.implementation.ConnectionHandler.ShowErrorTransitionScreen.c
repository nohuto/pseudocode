/*
 * XREFs of ?ShowErrorTransitionScreen@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callers:
 *     ?ShowErrorTransitionScreen@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?Update@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 **v6; // rdi
  __int64 *v7; // rbx
  unsigned int *v8; // rax
  __int64 *v9; // rsi
  HMONITOR v10; // rdi
  _QWORD *v11; // rbx
  __int64 *v12; // rax
  volatile signed __int32 *v13; // [rsp+50h] [rbp-19h] BYREF
  winrt::impl::implements_delegate_base *v14; // [rsp+58h] [rbp-11h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp-9h] BYREF
  winrt::impl::implements_delegate_base *v16; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v18[9]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+D8h] [rbp+6Fh] BYREF
  POINT pt; // [rsp+E0h] [rbp+77h] BYREF
  winrt::impl::implements_delegate_base *v21; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((RTL_SRWLOCK *)*a2) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v9 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                      *a2,
                      &v16);
    v19 = 2;
    pt = 0LL;
    v10 = MonitorFromPoint(0LL, 1u);
    v18[0] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 128LL))(
                          a1,
                          &v15);
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v17);
    pt.x = 1;
    v12 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                       (winrt::impl::implements_delegate_base **)*a2,
                       &v14);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v12,
      &v13);
    winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
      v9,
      &v21,
      &v13,
      (unsigned int *)&pt,
      v11,
      v18,
      (__int64)v10,
      0,
      &v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
      (RTL_SRWLOCK *)*a2,
      (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v21);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(
      (RTL_SRWLOCK *)*a2,
      1);
  }
  else
  {
    v6 = (__int64 **)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                       *a2,
                       &v21);
    v7 = (__int64 *)(*(__int64 (__fastcall **)(__int64, winrt::impl::implements_delegate_base **))(*(_QWORD *)a1 + 120LL))(
                      a1,
                      &v16);
    v19 = 1;
    v8 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(*a2, &pt);
    winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Update(
      v6,
      v8,
      &v19,
      v7);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  }
}
