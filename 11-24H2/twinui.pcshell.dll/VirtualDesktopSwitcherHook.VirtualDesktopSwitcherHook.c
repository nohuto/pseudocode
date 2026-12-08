/*
 * XREFs of ??0VirtualDesktopSwitcherHook@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@@Z
 * Callers:
 *     ?RegisterKeyboardHook@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 *     ??$make_shared@VVirtualDesktopSwitcherHookData@@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@std@@YA?AV?$shared_ptr@VVirtualDesktopSwitcherHookData@@@0@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VVirtualDesktopSwitcherHookData@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_34898664@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHook(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v6; // rbx
  void *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v12; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HHOOK v15; // [rsp+60h] [rbp+30h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v16)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  if ( VirtualDesktopSwitcherHook::s_vdsHookData )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1137LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      a4);
  }
  v15 = SetWindowsHookExW(13, VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHostHookProc, (HINSTANCE)&_ImageBase, 0);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_34898664>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_34898664>::GetImpl'::`2'::impl) )
  {
    v6 = (__int64 *)winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v16);
    v7 = operator new(40LL);
    v8 = (__int64 *)std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::_Ref_count_obj2<VirtualDesktopSwitcherHookData>(
                      (__int64)v7,
                      a2,
                      (__int64 *)&v15,
                      v6);
    v12 = v8 + 2;
    v13 = (std::_Ref_count_base *)v8;
    std::shared_ptr<VirtualDesktopSwitcherHookData>::operator=((__int64)(v8 + 2), (__int64 *)&v12);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
  else
  {
    v9 = (__int64 *)std::make_shared<VirtualDesktopSwitcherHookData,wil::com_ptr_t<IWeakReference,wil::err_failfast_policy> &,HHOOK__ * &>(
                      &v12,
                      a2,
                      (__int64 *)&v15);
    std::shared_ptr<VirtualDesktopSwitcherHookData>::operator=(v10, v9);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
  return a1;
}
