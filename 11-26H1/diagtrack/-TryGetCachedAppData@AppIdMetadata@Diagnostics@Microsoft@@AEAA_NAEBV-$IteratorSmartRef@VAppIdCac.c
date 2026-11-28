/*
 * XREFs of ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802A6C0C
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18006C65C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801B5290 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A6448 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572C4 (--4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18005A490 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AppIdMetadata::TryGetCachedAppData(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  ULONGLONG v8; // rsi

  v4 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v4 + 128);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 104);
    if ( v8 )
    {
      if ( GetTickCount64() > v8 )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(v4 + 128));
        *(_BYTE *)(v4 + 152) = 0;
      }
    }
  }
  if ( *(_BYTE *)(v4 + 152) )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(a3, (_QWORD *)(v4 + 128));
    return 1;
  }
  else
  {
    Microsoft::Diagnostics::AppIdKey::operator=(a4, (_DWORD *)(v4 + 24));
    return 0;
  }
}
