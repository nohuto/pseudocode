/*
 * XREFs of ??$make@UActivationChangedEventArgs@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEB_NAEBQEAUHWND__@@@winrt@@YA?A_PAEB_NAEBQEAUHWND__@@@Z
 * Callers:
 *     ?MessageHandler@XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAA_JI_K_J@Z
 * Callees:
 *     ??0?$producers_base@UActivationChangedEventArgs@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$tuple@UActivationChangedEventArgs@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::ActivationChangedEventArgs,bool const &,HWND__ * const &>(
        _QWORD *a1)
{
  __int64 v2; // r10
  _QWORD *result; // rax
  __int64 v4; // rcx
  char v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(40LL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::ActivationChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::ActivationChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs>>(v7 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v2 + 8) = 1LL;
  *(_QWORD *)v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::ActivationChangedEventArgs>::`vftable';
  result = a1;
  *a1 = v4;
  *(_BYTE *)(v2 + 24) = v5;
  *(_QWORD *)(v2 + 32) = v6;
  return result;
}
