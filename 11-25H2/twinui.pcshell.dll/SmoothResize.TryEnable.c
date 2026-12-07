/*
 * XREFs of ?TryEnable@SmoothResize@@YAXAEBUDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@Z
 * Callers:
 *     ??0XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 *     ?Initialize@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerSmoothResize@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SmoothResize::TryEnable(
        SmoothResize *this,
        const struct winrt::Microsoft::UI::Content::DesktopChildSiteBridge *a2)
{
  __int64 v3; // rcx
  const char *v4; // r9
  unsigned int v5; // eax
  const char *v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerSmoothResize>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerSmoothResize>::GetImpl'::`2'::impl);
    v3 = *(_QWORD *)this;
    if ( *(_QWORD *)this )
    {
      v8 = 0LL;
      (**(void (__fastcall ***)(__int64, void *, __int64 *))v3)(
        v3,
        &winrt::impl::guid_v<SmoothResize::IDesktopSiteBridgePrivate>,
        &v8);
      v3 = v8;
      v7 = v8;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v3 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        40LL,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\SynchronizedLayout.h",
        (const char *)v5,
        (unsigned __int64)"Failed to enable synchronized layout; smooth resize not enabled",
        v6);
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v7);
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        34LL,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\SynchronizedLayout.h",
        (const char *)0x80004002LL,
        (unsigned __int64)"Failed to enable synchronized layout; smooth resize not enabled",
        v6);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2A,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\SynchronizedLayout.h",
      v4);
  }
}
