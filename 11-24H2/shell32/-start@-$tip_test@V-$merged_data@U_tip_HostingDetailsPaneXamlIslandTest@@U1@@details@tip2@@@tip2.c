/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18021213C
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1802120A0 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@.c)
 * Callees:
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800867A8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180201204 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18021211C (--1-$com_ptr_t@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180232BF0 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ??0?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ @ 0x18037667C (--0-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@AEAAKXZ @ 0x180376AD8 (-Release@-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

_OWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::start(
        __int64 *a1,
        _OWORD *a2)
{
  void *v4; // r8
  LPVOID v5; // rax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 && (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(*a1 + 8) )
  {
    *a1 = 0LL;
    tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release(v4);
  }
  if ( !*a1 )
  {
    v5 = CoTaskMemAlloc(0x120uLL);
    if ( !v5 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v6);
    v7 = tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>(v5);
    v8 = (void *)*a1;
    v10 = 0LL;
    *a1 = v7;
    if ( v8 )
      tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release(v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>(&v10);
  }
  tip2::details::shared_data<1,0,0>::start(*a1 + 8, a2);
  return a2;
}
