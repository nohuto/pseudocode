/*
 * XREFs of ?CreateShowShellViewOptions@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AUShowShellViewOptions@4UI@WindowsUdk@7@W4ShellView@49WindowsUdk@7@_KUPoint@Foundation@67@AEBUGestureAnimationData@Input@9WindowsUdk@7@@Z
 * Callers:
 *     ?AnimateView@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXAEBW4ShellView@4UI@WindowsUdk@7@AEBUShellViewCoordinator@49WindowsUdk@7@_KAEBUGestureAnimationData@Input@9WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@QEAA@_KAEBUGestureAnimationData@Input@234@@Z
 *     ??0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58936295@@@details@wil@@QEAA_NXZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShellViewAnimationProperties@Shell@UI@WindowsUdk@3@@Z
 *     ?Context@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TransferForegroundRights@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions3@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 (__fastcall ***__fastcall winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::CreateShowShellViewOptions(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3),
        int a2,
        __int64 a3,
        __int64 a4,
        struct winrt::WindowsUdk::UI::Input::GestureAnimationData *a5))(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v8; // r8
  __int64 (__fastcall **v9)(__int64, __int64 *, __int64 *); // rcx
  signed int v10; // eax
  char v11; // dl
  __int64 v12; // r8
  const unsigned __int16 *v13; // rdx
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h]

  v16 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions(a1);
  winrt::WindowsUdk::UI::Shell::ShellViewAnimationProperties::ShellViewAnimationProperties(
    (winrt::WindowsUdk::UI::Shell::ShellViewAnimationProperties *)&v15,
    a3,
    a5);
  winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
    &v15,
    v8);
  winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
    (__int64 *)a1,
    &v16);
  v9 = *a1;
  LODWORD(v17) = 0;
  v18 = 0LL;
  v10 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(__int64, __int64 *, __int64 *), _QWORD))*v9 + 7))(v9, 0LL);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, (unsigned int *)&v17, v12);
  }
  switch ( a2 )
  {
    case 2:
      v13 = L"Drag";
LABEL_10:
      winrt::param::hstring::hstring((winrt::param::hstring *)&v17, v13);
      winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::Context(
        (__int64 *)a1,
        &v17);
      break;
    case 6:
      winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions3<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::TransferForegroundRights(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
        v11);
      break;
    case 30:
      winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions3<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::TransferForegroundRights(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
        v11);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58936295>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58936295>::GetImpl'::`2'::impl) )
      {
        v13 = L"RightEdgeGesture";
        goto LABEL_10;
      }
      break;
  }
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
  }
  return a1;
}
