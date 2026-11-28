/*
 * XREFs of ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x180138718
 * Callers:
 *     ??0?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801385FC (--0-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x18020E48C (-open_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@.c)
 *     ??0?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1802B3D34 (--0-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??0?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1802DA168 (--0-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??0?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18035CC88 (--0-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x1800E6C04 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     TestOpen @ 0x1801387BC (TestOpen.c)
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18019ED2C (-update_from_test_info@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_gu.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::open_without_lock(__int64 a1, int a2)
{
  char v2; // r8
  int v4; // ecx
  __int64 v5; // rax
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]

  v2 = *(_BYTE *)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 16);
  v6 = 0LL;
  *(_OWORD *)pv = 0LL;
  v8 = 0LL;
  v5 = TestOpen(v4, 2097154, v2, a2, (__int64)&v6);
  if ( v5 )
  {
    *(_OWORD *)(a1 + 144) = v6;
    wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 240),
      v5);
    tip2::details::shared_data<1,0,0>::update_from_test_info(a1, &v6);
  }
  CoTaskMemFree(pv[1]);
}
