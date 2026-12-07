/*
 * XREFs of ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59342962@@@details@wil@@QEAA_NXZ
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?GetVisibilityForMonitor@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::RepairWNFStalenessIfNecessary(XamlLauncher *this)
{
  __int64 *v2; // rbx
  int v3; // esi
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  HMONITOR v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)this + 384);
  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59342962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59342962>::GetImpl'::`2'::impl) )
  {
    v7 = 0LL;
    v6 = 0LL;
    XamlLauncher::GetCortanaVisibleMonitor((XamlLauncher *)((char *)this + 64), &v6);
    LOBYTE(v3) = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::GetVisibilityForMonitor(
                                 (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v2,
                                 (__int64)v6) == 0;
    if ( v3 != (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 104LL))(*((_QWORD *)this + 47)) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 104LL))(*((_QWORD *)this + 47));
      XamlLauncher::PublishLauncherVisibilityState(this, v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    LOBYTE(v3) = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v2) == 0;
    if ( v3 != (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 104LL))(*((_QWORD *)this + 47)) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 104LL))(*((_QWORD *)this + 47));
      XamlLauncher::PublishLauncherVisibilityState(this, v5);
    }
  }
}
