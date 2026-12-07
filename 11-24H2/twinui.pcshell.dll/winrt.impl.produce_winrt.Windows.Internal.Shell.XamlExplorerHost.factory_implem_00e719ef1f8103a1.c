/*
 * XREFs of ?CreateInstance@?$produce@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindowFactory2@34567@@impl@winrt@@UEAAH_K0IPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?CurrentNoMetadata@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory2>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *v9; // rbx
  __int64 result; // rax
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    v12 = a5;
    *a6 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl);
    if ( (a4 & 1) != 0 )
    {
      winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::CurrentNoMetadata(&v11);
    }
    else
    {
      winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v11);
    }
    if ( v11 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
    }
    v9 = (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *)operator new(120LL);
    v11 = v9;
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::XamlExplorerHostChildWindow(
      v9,
      a2,
      a3,
      (const struct winrt::hstring *)&v12);
    *(_QWORD *)v9 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow>::`vftable';
    *a6 = ((unsigned __int64)v9 + 16) & -(__int64)(v9 != 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v11);
  }
  return result;
}
