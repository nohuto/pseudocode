/*
 * XREFs of ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UseRoundedFocusVisuals@SwitcherControlBase@2345@UE$AAAX_N@Z
 * Callers:
 *     ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__UseRoundedFocusVisuals_SwitcherControlBase_2345_UE_AAAX_N_Z(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **),
        __int64 a2)
{
  char v2; // bl
  CWin32ApplicationView *v3; // rdi
  int v4; // eax
  int v5; // ebx
  CWin32ApplicationView *v6; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v7; // [rsp+40h] [rbp+18h]

  v2 = a2;
  v3 = 0LL;
  v6 = 0LL;
  if ( a1 )
  {
    v4 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           &v6);
    __abi_ThrowIfFailed(v4);
    v3 = v6;
  }
  v7 = v3;
  LOBYTE(a2) = v2;
  v5 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v3 + 264LL))(v3, a2);
  __abi_winrt_ptr_dtor(v3);
  __abi_ThrowIfFailed(v5);
}
