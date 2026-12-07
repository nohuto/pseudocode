/*
 * XREFs of winrt::Windows::UI::Xaml::Input::PointerEventHandler::PointerEventHandler__lambda_4df4384ae3b5e6c8a8d8d2650a0df1a4___
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::UI::Xaml::Input::PointerEventHandler::PointerEventHandler__lambda_4df4384ae3b5e6c8a8d8d2650a0df1a4___(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(24LL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = a2;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_1807D09F8;
  *a1 = v5;
  return a1;
}
