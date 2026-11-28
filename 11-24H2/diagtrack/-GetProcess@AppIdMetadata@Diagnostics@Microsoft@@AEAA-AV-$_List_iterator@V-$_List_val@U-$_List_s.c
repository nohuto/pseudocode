/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324
 * Callers:
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x180054C64 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x18006EC68 (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006EE0C (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006EE88 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800BA520 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F5F0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18006F934 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800706CC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x1801819B8 (--$_Emplace@AEBUProcessKey@@@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAPEAU-.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD **v6; // rsi
  _QWORD ***v7; // rdx
  _QWORD **i; // rcx
  _QWORD **v9; // rcx
  _QWORD *v10; // rdx
  __int64 *CacheEntry; // rsi
  _QWORD v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+34h] [rbp-CCh]
  int v16; // [rsp+3Ch] [rbp-C4h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  __int128 v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  std::_Ref_count_base *v26[2]; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  _OWORD v29[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v30[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+100h] [rbp+0h]

  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, v13, a3);
  if ( v13[0] == a1[40] )
  {
    v6 = (_QWORD **)(a1 + 49);
    v7 = (_QWORD ***)a1[49];
    for ( i = *v7; i != v7; i = (_QWORD **)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD **)(a3 + 8) )
      {
        *i[1] = *i;
        (*i)[1] = i[1];
        --a1[50];
        operator delete(i, (const struct std::nothrow_t *)0x20);
        std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 49, **v6, a3);
        *a2 = a1[40];
        return a2;
      }
    }
    v14[0] = 0;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 7LL;
    LOWORD(v22) = 0;
    v25 = 0LL;
    *(_OWORD *)v26 = 0LL;
    v27 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v27) = 0;
    v29[0] = 0LL;
    v29[1] = si128;
    LOWORD(v29[0]) = 0;
    v30[0] = 0LL;
    v30[1] = si128;
    LOWORD(v30[0]) = 0;
    v31 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v14,
           (struct Microsoft::Diagnostics::AppIdKey *)&v27) )
    {
      CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 21, v13, &v27);
      if ( &v20 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v20);
        v20 = *CacheEntry;
        *CacheEntry = 0LL;
        v21 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v13[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v13[0], v13[1]);
      *a2 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, v13, v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
    }
    else
    {
      std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 49, **v6, a3);
      if ( a1[50] > 0x20uLL )
      {
        v9 = (_QWORD **)(*v6)[1];
        v10 = *v9;
        --a1[50];
        *v9[1] = v10;
        v10[1] = v9[1];
        operator delete(v9, (const struct std::nothrow_t *)0x20);
      }
      *a2 = a1[40];
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v20);
  }
  else
  {
    *a2 = v13[0];
  }
  return a2;
}
