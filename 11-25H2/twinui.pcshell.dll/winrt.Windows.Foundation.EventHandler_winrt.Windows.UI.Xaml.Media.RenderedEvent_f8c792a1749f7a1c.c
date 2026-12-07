/*
 * XREFs of winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Xaml::Media::RenderedEventArgs_::EventHandler_winrt::Windows::UI::Xaml::Media::RenderedEventArgs___lambda_6f20433e237056822ca4350483f9bb11___
 * Callers:
 *     ?RegisterForEvents@?QXamlBaseViewController@@GuidedSnapAssistViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Xaml::Media::RenderedEventArgs_::EventHandler_winrt::Windows::UI::Xaml::Media::RenderedEventArgs___lambda_6f20433e237056822ca4350483f9bb11___(
        _QWORD *a1,
        Platform::WeakReference *a2)
{
  _DWORD *v5; // [rsp+38h] [rbp+10h]

  v5 = operator new(24LL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_180954F30;
  *a1 = v5;
  Platform::WeakReference::InternalRelease(a2);
  return a1;
}
