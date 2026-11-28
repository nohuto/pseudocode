/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058B20
 * Callers:
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x180057A24 (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18006C65C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1800BCEB0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058DAC (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x180058FE0 (--$_Emplace@AEBUProcessKey@@@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAPEAU-.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800590A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800590DC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059324 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18005937C (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD **v6; // r14
  _QWORD *v7; // rdx
  _QWORD *i; // rcx
  unsigned __int64 v9; // rdx
  __int64 *v10; // r8
  __int64 v11; // rcx
  _QWORD *CacheEntry; // rdi
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-60h]
  _BYTE v20[40]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v21[2]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v22[48]; // [rsp+E8h] [rbp-18h] BYREF
  std::_Ref_count_base *v23; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v14, a3);
  if ( v14 == a1[40] )
  {
    v6 = (_QWORD **)(a1 + 49);
    v7 = (_QWORD *)a1[49];
    for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD *)(a3 + 8) )
      {
        *(_QWORD *)i[1] = *i;
        *(_QWORD *)(*i + 8LL) = i[1];
        --a1[50];
        std::_Deallocate<16>(i, 32LL);
        std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 49, **v6, a3);
        *a2 = a1[40];
        return a2;
      }
    }
    Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v20);
    std::wstring::wstring(v16);
    std::wstring::wstring(v17);
    std::wstring::wstring(v18);
    v19 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v20,
           (struct Microsoft::Diagnostics::AppIdKey *)v16) )
    {
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 21, v15, (__int64)v16);
      if ( v21 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v21);
        v21[0] = *CacheEntry;
        *CacheEntry = 0LL;
        v21[1] = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v15[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v15[0], v15[1]);
      v14 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess((Microsoft::Diagnostics::AppIdMetadata *)a1);
      *a2 = v14;
      std::wstring::_Tidy_deallocate(v18);
      std::wstring::_Tidy_deallocate(v17);
      std::wstring::_Tidy_deallocate(v16);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
    }
    else
    {
      std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 49, **v6, a3);
      v9 = a1[50];
      if ( v9 > 0x20 )
      {
        v10 = (__int64 *)(*v6)[1];
        v11 = *v10;
        a1[50] = v9 - 1;
        *(_QWORD *)v10[1] = v11;
        *(_QWORD *)(v11 + 8) = v10[1];
        std::_Deallocate<16>(v10, 32LL);
      }
      *a2 = a1[40];
      std::wstring::_Tidy_deallocate(v18);
      std::wstring::_Tidy_deallocate(v17);
      std::wstring::_Tidy_deallocate(v16);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
    }
    std::wstring::_Tidy_deallocate(v22);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v21);
  }
  else
  {
    *a2 = v14;
  }
  return a2;
}
