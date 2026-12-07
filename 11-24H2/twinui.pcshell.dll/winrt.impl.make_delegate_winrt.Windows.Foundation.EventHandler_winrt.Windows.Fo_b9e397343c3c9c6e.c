/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad045d4b5c3bf658d2720d8e49b9b5c2___
 * Callers:
 *     ?ActivateProvider@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AUTransitionScreenId@TransitionScreen@CloudDesktop@3456@AEBU8893456@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad045d4b5c3bf658d2720d8e49b9b5c2___(
        _QWORD *a1,
        _QWORD *a2)
{
  void *v4; // rbx

  v4 = operator new(48LL);
  *((_DWORD *)v4 + 2) = 1;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 2) = *a2;
  *((_QWORD *)v4 + 3) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_QWORD *)v4 + 4) = a2[2];
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v4 + 4);
  *((_QWORD *)v4 + 5) = a2[3];
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v4 + 5);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *a1 = v4;
  *(_QWORD *)v4 = off_1807C40D8;
  return a1;
}
