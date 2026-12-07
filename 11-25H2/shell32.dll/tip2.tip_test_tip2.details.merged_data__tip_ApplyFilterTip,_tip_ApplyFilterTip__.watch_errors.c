/*
 * XREFs of ?watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ
 * Callers:
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ
 * Callees:
 *     ??0?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::watch_errors(
        volatile signed __int32 **a1,
        __int64 a2)
{
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v4 = CoTaskMemAlloc(0x148uLL);
    if ( !v4 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
    }
    v8 = (volatile signed __int32 *)tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>((__int64)v4);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::operator=(
      a1,
      &v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(&v8);
  }
  *(_QWORD *)a2 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = a2;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_BYTE *)(a2 + 48) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  v6 = *a1;
  *(_QWORD *)(a2 + 56) = *a1;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 78);
  }
  return a2;
}
