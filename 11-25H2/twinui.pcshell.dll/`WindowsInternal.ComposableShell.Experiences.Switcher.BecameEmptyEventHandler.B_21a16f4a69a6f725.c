/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0VXamlAltTabViewController@@P8IXamlSwitcherWindowInteractionEvents@@E$AAAXXZ@BecameEmptyEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVXamlAltTabViewController@@P8IXamlSwitcherWindowInteractionEvents@@E$AAAXXZW4CallbackContext@Platform@@_N@Z@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?Resolve@IWeakReference@Details@Platform@@UE$AAAPE$AAVObject@3@PEAVGuid@3@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::BecameEmptyEventHandler::BecameEmptyEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1)
{
  CWin32ApplicationView *v2; // rbx
  CWin32ApplicationView *v3; // rdi
  int v4; // eax
  CWin32ApplicationView *v5; // rbx
  __int64 pExceptionObject; // [rsp+40h] [rbp+8h] BYREF
  CWin32ApplicationView *v7; // [rsp+48h] [rbp+10h]
  __int64 Exception; // [rsp+50h] [rbp+18h]

  v2 = (CWin32ApplicationView *)Platform::Details::IWeakReference::Resolve(
                                  *(_QWORD *)(a1 + 8),
                                  (__int64)&_uuidof__AVXamlAltTabViewController__);
  pExceptionObject = (__int64)v2;
  v3 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v2);
  v7 = v3;
  __abi_winrt_ptr_dtor(v2);
  if ( !v3 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = __abi_winrt_ptr_ctor(Exception);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v4 = (**(__int64 (__fastcall ***)(CWin32ApplicationView *, void *, __int64 *))v3)(
         v3,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v4);
  v5 = (CWin32ApplicationView *)pExceptionObject;
  Exception = pExceptionObject;
  (*(void (__fastcall **)(__int64))(a1 + 16))(pExceptionObject + *(int *)(a1 + 24));
  __abi_winrt_ptr_dtor(v5);
  __abi_winrt_ptr_dtor(v3);
}
