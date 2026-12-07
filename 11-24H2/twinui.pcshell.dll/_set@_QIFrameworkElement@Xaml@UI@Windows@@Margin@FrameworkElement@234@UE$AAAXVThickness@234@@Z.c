/*
 * XREFs of ?set@?QIFrameworkElement@Xaml@UI@Windows@@Margin@FrameworkElement@234@UE$AAAXVThickness@234@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _set__QIFrameworkElement_Xaml_UI_Windows__Margin_FrameworkElement_234_UE_AAAXVThickness_234__Z(
        __int64 (__fastcall ***a1)(_QWORD, __int64, __int64 *),
        _OWORD *a2)
{
  CWin32ApplicationView *v3; // rdi
  __int64 (__fastcall *v4)(CWin32ApplicationView *, _OWORD *); // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (CWin32ApplicationView *)__abi_winrt_cast_to(0, a1, (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, _OWORD *))(*(_QWORD *)v3 + 256LL);
  v5[0] = *a2;
  v5[1] = a2[1];
  LODWORD(a2) = v4(v3, v5);
  __abi_winrt_ptr_dtor(v3);
  __abi_ThrowIfFailed((int)a2);
}
