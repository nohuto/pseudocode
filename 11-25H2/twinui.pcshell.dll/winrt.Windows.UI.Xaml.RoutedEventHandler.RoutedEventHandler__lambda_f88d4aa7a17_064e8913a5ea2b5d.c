/*
 * XREFs of winrt::Windows::UI::Xaml::RoutedEventHandler::RoutedEventHandler__lambda_f88d4aa7a173ec7d874197d211fc8411___
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::UI::Xaml::RoutedEventHandler::RoutedEventHandler__lambda_f88d4aa7a173ec7d874197d211fc8411___(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(24LL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = a2;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_1807D0A18;
  *a1 = v5;
  return a1;
}
