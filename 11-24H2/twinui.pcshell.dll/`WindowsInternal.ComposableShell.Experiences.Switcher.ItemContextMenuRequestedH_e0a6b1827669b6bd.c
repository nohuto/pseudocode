/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlMultitaskingViewController@@P80@E$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@2345@@Z@ItemContextMenuRequestedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlMultitaskingViewController@@P87@E$AAAXPE$AAVSwitchItemContextMenuArgs@3456@PE$AAUISwitcherViewModel@3456@@ZW4CallbackContext@Platform@@_N@Z@UEAAX12@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?Resolve@IWeakReference@Details@Platform@@UE$AAAPE$AAVObject@3@PEAVGuid@3@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuRequestedHandler::ItemContextMenuRequestedHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct IUnknown *v6; // rbx
  CWin32ApplicationView *v7; // rdi
  __int64 Exception; // rax
  CWin32ApplicationView *v9; // rbx
  struct IUnknown *v10; // [rsp+20h] [rbp-28h]
  __int64 pExceptionObject; // [rsp+50h] [rbp+8h] BYREF
  CWin32ApplicationView *v12; // [rsp+68h] [rbp+20h]

  v6 = (struct IUnknown *)Platform::Details::IWeakReference::Resolve(
                            *(_QWORD *)(a1 + 8),
                            (__int64)&_uuidof__AUIXamlMultitaskingViewController__);
  pExceptionObject = (__int64)v6;
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(v6);
  v12 = v7;
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v6);
  if ( !v7 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    v10 = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = __abi_winrt_ptr_ctor(v10);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  v9 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                  0,
                                  (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v7,
                                  (__int64)&_uuidof__AUIXamlMultitaskingViewController__);
  pExceptionObject = (__int64)v9;
  (*(void (__fastcall **)(CWin32ApplicationView *, __int64, __int64))(a1 + 16))(v9, a2, a3);
  __abi_winrt_ptr_dtor(v9);
  __abi_winrt_ptr_dtor(v7);
}
