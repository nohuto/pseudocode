/*
 * XREFs of ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800E2EEC
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800E2A94 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x1805CE698 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z @ 0x18021B2A4 (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18022B36C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x18023440A (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x18023455B (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18023472B (WINRT_IMPL_CreateEventW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(__int64 a1, DWORD a2)
{
  HANDLE EventW; // rax
  void *v5; // rbx
  char *v6; // rax
  HANDLE *v7; // rbx
  unsigned int v8; // ebx
  int v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+38h] [rbp-28h]
  char *v12; // [rsp+48h] [rbp-18h] BYREF
  HANDLE *v13; // [rsp+50h] [rbp-10h]

  v10 = 0;
  v11 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v5 = (void *)winrt::check_pointer<void>(EventW, &v10);
  v6 = (char *)operator new(0x20uLL);
  v12 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = v5;
    *((_DWORD *)v6 + 6) = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v6 = ___7__delegate_UAsyncActionCompletedHandler_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_UIAsyncAction_Foundation_Windows_winrt___impl_4_YA_A_PAEBUIAsyncAction_234_I_Z__impl_winrt__6B_;
    v12 = v6;
    v5 = 0LL;
    v13 = (HANDLE *)(v6 + 16);
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  if ( v5 )
    WINRT_IMPL_CloseHandle(v5);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    a1,
    &v12);
  v7 = v13;
  WaitForSingleObject_0(*v13, a2);
  v8 = *((_DWORD *)v7 + 2);
  if ( v12 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  return v8;
}
