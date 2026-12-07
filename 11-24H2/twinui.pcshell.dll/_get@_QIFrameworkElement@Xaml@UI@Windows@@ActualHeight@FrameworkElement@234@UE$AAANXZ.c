/*
 * XREFs of ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualHeight@FrameworkElement@234@UE$AAANXZ
 * Callers:
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?ViewLoaded@VirtualDesktopSwitcherHost@@UEAAJXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
double __fastcall _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **))
{
  CWin32ApplicationView *v1; // rdi
  int v2; // eax
  int v3; // ebx
  CWin32ApplicationView *v5; // [rsp+30h] [rbp+8h] BYREF
  double v6; // [rsp+38h] [rbp+10h] BYREF
  CWin32ApplicationView *v7; // [rsp+40h] [rbp+18h]

  v6 = 0.0;
  v1 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(a1, &_uuidof__AUIFrameworkElement_Xaml_UI_Windows__, &v5);
    __abi_ThrowIfFailed(v2);
    v1 = v5;
  }
  v7 = v1;
  v3 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, double *))(*(_QWORD *)v1 + 112LL))(v1, &v6);
  __abi_winrt_ptr_dtor(v1);
  __abi_ThrowIfFailed(v3);
  return v6;
}
