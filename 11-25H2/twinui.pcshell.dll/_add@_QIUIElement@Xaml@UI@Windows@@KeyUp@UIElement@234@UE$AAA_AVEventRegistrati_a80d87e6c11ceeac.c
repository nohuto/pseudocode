/*
 * XREFs of ?add@?QIUIElement@Xaml@UI@Windows@@KeyUp@UIElement@234@UE$AAA?AVEventRegistrationToken@Foundation@4@PE$AAVKeyEventHandler@Input@234@@Z
 * Callers:
 *     ?RegisterForEvents@?QXamlBaseViewController@@XamlAltTabViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall _add__QIUIElement_Xaml_UI_Windows__KeyUp_UIElement_234_UE_AAA_AVEventRegistrationToken_Foundation_4_PE_AAVKeyEventHandler_Input_234__Z(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **),
        _QWORD *a2,
        __int64 a3)
{
  CWin32ApplicationView *v5; // rdi
  int v6; // eax
  int v7; // ebx
  CWin32ApplicationView *v9; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v10; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v5 = 0LL;
  v9 = 0LL;
  if ( a1 )
  {
    v6 = (**a1)(a1, &_uuidof__AVUIElement_Xaml_UI_Windows__, &v9);
    __abi_ThrowIfFailed(v6);
    v5 = v9;
  }
  v10 = v5;
  v7 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64, _QWORD *))(*(_QWORD *)v5 + 328LL))(v5, a3, a2);
  __abi_winrt_ptr_dtor(v5);
  __abi_ThrowIfFailed(v7);
  return a2;
}
