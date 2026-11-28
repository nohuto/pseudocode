/*
 * XREFs of ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1802109E8
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801BB678 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180210A64 (--1-$com_ptr_t@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180210A84 (-start@-$tip_test@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>>(
        __int64 a1)
{
  __int64 v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::start(
    &v5,
    v4);
  *(_QWORD *)a1 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  v2 = v5;
  *(_QWORD *)(a1 + 56) = v5;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 272));
  wil::com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>(&v5);
  return a1;
}
