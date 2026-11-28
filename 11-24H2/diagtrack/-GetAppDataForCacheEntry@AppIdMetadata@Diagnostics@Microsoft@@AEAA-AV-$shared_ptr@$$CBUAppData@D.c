/*
 * XREFs of ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1801055A0
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800BA520 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801688D8 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802662B8 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801056B0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18010686C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 *AppDataFromAppInfo; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  _BYTE v14[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a3 + 8);
  v6 = (_QWORD *)(v3 + 128);
  v7 = *(_QWORD *)(v3 + 128);
  if ( v7 && *(_QWORD *)(v7 + 104) && GetTickCount64() > *(_QWORD *)(v7 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v3 + 128);
    *(_BYTE *)(v3 + 152) = 0;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, v14, v3 + 24);
    v11 = *AppDataFromAppInfo;
    *AppDataFromAppInfo = 0LL;
    v12 = AppDataFromAppInfo[1];
    AppDataFromAppInfo[1] = 0LL;
    *v6 = v11;
    v13 = *(std::_Ref_count_base **)(v3 + 136);
    *(_QWORD *)(v3 + 136) = v12;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v8 = *(_QWORD *)(v3 + 136);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *a2 = *v6;
  a2[1] = *(_QWORD *)(v3 + 136);
  return a2;
}
