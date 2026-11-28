/*
 * XREFs of ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802669DC
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800BA520 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801688D8 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802662B8 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18006EB24 (--4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18010686C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801111DC (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v4; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rsi

  v4 = *(_QWORD *)(a2 + 8);
  v7 = (_QWORD *)(v4 + 128);
  v8 = *(_QWORD *)(v4 + 128);
  if ( v8 && *(_QWORD *)(v8 + 104) && GetTickCount64() > *(_QWORD *)(v8 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v7);
    *(_BYTE *)(v4 + 152) = 0;
  }
  if ( *(_BYTE *)(v4 + 152) )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(a3, v7);
    return 1;
  }
  else
  {
    Microsoft::Diagnostics::AppIdKey::operator=(a4, v4 + 24);
    return 0;
  }
}
