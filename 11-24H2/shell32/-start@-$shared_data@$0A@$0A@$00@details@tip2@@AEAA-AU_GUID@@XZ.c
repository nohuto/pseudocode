/*
 * XREFs of ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180087364
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18021A224 (-start@-$tip_test@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDial.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E1EA0 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2EF4 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180503B48 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180503BE8 (-start@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@t.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     TestCreate @ 0x1800874CC (TestCreate.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180087568 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801AAA54 (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_OWORD *__fastcall tip2::details::shared_data<0,0,1>::start(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v5; // edx
  int v6; // r8d
  bool v7; // zf
  __int64 v9; // rax
  __int64 v10; // rax
  __int128 v11; // xmm0
  void *v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+38h] [rbp-C8h]
  int v15; // [rsp+39h] [rbp-C7h] BYREF
  char v16; // [rsp+3Dh] [rbp-C3h]
  char v17; // [rsp+3Eh] [rbp-C2h] BYREF
  char v18; // [rsp+839h] [rbp+739h] BYREF
  int *v19; // [rsp+840h] [rbp+740h]
  char *v20; // [rsp+848h] [rbp+748h]
  char *v21; // [rsp+850h] [rbp+750h]

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v13 = 0LL;
  v7 = (*(_DWORD *)(a1 + 64) & 0x800) == 0;
  v19 = &v15;
  v21 = &v18;
  v20 = &v17;
  v14 = 0;
  v15 = -2143256512;
  v16 = 0;
  if ( !v7 && (*(_DWORD *)(a1 + 20) & 0x8000) == 0 )
    v9 = tip2::details::shared_data<0,0,1>::serialize_data(a1, &v13, 1LL);
  else
    v9 = 0LL;
  LOBYTE(v6) = *(_BYTE *)(a1 + 32);
  v10 = TestCreate(*(_DWORD *)(a1 + 16), v5, v6, *(_DWORD *)(a1 + 20), v9, a1 + 144);
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    a1 + 240,
    v10);
  v11 = *(_OWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 184) = 1;
  *a2 = v11;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
  if ( v2 )
    LeaveCriticalSection(v2);
  return a2;
}
