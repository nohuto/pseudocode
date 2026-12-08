/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXPE$AAVObject@Platform@@PE$AAVRoutedEventArgs@Xaml@UI@Windows@@@Z@RoutedEventHandler@Xaml@UI@Windows@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P86@E$AAAXPE$AAVObject@Platform@@PE$AAVRoutedEventArgs@345@@ZW4CallbackContext@8@_N@Z@UEAAX12@Z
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
void __fastcall `Windows::UI::Xaml::RoutedEventHandler::RoutedEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  struct IUnknown *v8; // rbx
  CWin32ApplicationView *v9; // rdi
  __int64 Exception; // rax
  int v11; // eax
  CWin32ApplicationView *v12; // rbx
  struct IUnknown *v13; // [rsp+20h] [rbp-10h]
  struct IUnknown *pExceptionObject; // [rsp+60h] [rbp+30h] BYREF
  void *v15; // [rsp+78h] [rbp+48h]

  v6 = *(_QWORD *)(a1 + 8);
  pExceptionObject = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct IUnknown **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v7);
  v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(pExceptionObject);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)pExceptionObject);
  v15 = v8;
  v9 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(v8);
  v15 = v9;
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v8);
  if ( !v9 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    v13 = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = (struct IUnknown *)__abi_winrt_ptr_ctor(v13);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v11 = (**(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, struct IUnknown **))v9)(
          v9,
          &_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
          &pExceptionObject);
  __abi_ThrowIfFailed(v11);
  v12 = (CWin32ApplicationView *)pExceptionObject;
  (*(void (__fastcall **)(struct IUnknown *, __int64, __int64))(a1 + 16))(pExceptionObject, a2, a3);
  __abi_winrt_ptr_dtor(v12);
  __abi_winrt_ptr_dtor(v9);
}
