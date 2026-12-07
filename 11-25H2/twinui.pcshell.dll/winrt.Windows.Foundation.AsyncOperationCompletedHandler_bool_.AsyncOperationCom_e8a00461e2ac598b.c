/*
 * XREFs of winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___
 * Callers:
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  void *v7; // [rsp+30h] [rbp+8h]

  v7 = operator new(64LL);
  *((_DWORD *)v7 + 2) = 1;
  *((_QWORD *)v7 + 2) = *(_QWORD *)a2;
  *((_QWORD *)v7 + 3) = *(_QWORD *)(a2 + 8);
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v7 + 3);
  *((_DWORD *)v7 + 8) = *(_DWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *((_QWORD *)v7 + 5) = v4;
  *((_QWORD *)v7 + 6) = *(_QWORD *)(a2 + 32);
  v5 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *((_QWORD *)v7 + 7) = v5;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v7 = off_1807D0900;
  *a1 = v7;
  lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_(a2);
  return a1;
}
