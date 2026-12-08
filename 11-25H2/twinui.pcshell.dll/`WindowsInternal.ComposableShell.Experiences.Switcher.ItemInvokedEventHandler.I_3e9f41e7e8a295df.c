/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0VXamlAltTabViewController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z@ItemInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVXamlAltTabViewController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUISwitchItem@Multitasking@5Internal@Windows@@@ZW4CallbackContext@Platform@@_N@Z@UEAAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::ItemInvokedEventHandler::ItemInvokedEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  struct IUnknown *v6; // rbx
  CWin32ApplicationView *v7; // rdi
  int v8; // eax
  CWin32ApplicationView *v9; // rbx
  struct IUnknown *pExceptionObject; // [rsp+50h] [rbp+30h] BYREF
  void *v11; // [rsp+60h] [rbp+40h]
  struct IUnknown *Exception; // [rsp+68h] [rbp+48h]

  v4 = *(_QWORD *)(a1 + 8);
  pExceptionObject = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, struct IUnknown **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v5);
  v6 = (struct IUnknown *)__abi_winrt_ptr_ctor(pExceptionObject);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)pExceptionObject);
  v11 = v6;
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(v6);
  v11 = v7;
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v6);
  if ( !v7 )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException((__int64)Exception);
    pExceptionObject = (struct IUnknown *)__abi_winrt_ptr_ctor(Exception);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v8 = (**(__int64 (__fastcall ***)(CWin32ApplicationView *, void *, struct IUnknown **))v7)(
         v7,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v8);
  v9 = (CWin32ApplicationView *)pExceptionObject;
  Exception = pExceptionObject;
  (*(void (__fastcall **)(char *, __int64))(a1 + 16))((char *)pExceptionObject + *(int *)(a1 + 24), a2);
  __abi_winrt_ptr_dtor(v9);
  __abi_winrt_ptr_dtor(v7);
}
