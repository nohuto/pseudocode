/*
 * XREFs of ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800587C0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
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

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r14
  _QWORD *v7; // rbx
  _QWORD **v8; // rbx
  _QWORD *v9; // rdx
  _QWORD *i; // rcx
  unsigned __int64 v11; // rdx
  __int64 *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *CacheEntry; // rbx
  _QWORD *v17; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v18[3]; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+48h] [rbp-B8h]
  _BYTE v20[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h]
  _BYTE v24[40]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v25[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v26[48]; // [rsp+F8h] [rbp-8h] BYREF
  std::_Ref_count_base *v27; // [rsp+128h] [rbp+28h]

  v17 = a2;
  v6 = a1 + 408;
  v18[2] = a1 + 408;
  v19 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 408)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
LABEL_30:
    *(_DWORD *)(v6 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180058B1ALL);
  }
  v19 = 1;
  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v17, a3);
  v7 = v17;
  if ( v17 != *(_QWORD **)(a1 + 320) )
    goto LABEL_15;
  v8 = (_QWORD **)(a1 + 392);
  v9 = *(_QWORD **)(a1 + 392);
  for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD *)(a3 + 8) )
    {
      *(_QWORD *)i[1] = *i;
      *(_QWORD *)(*i + 8LL) = i[1];
      --*(_QWORD *)(a1 + 400);
      std::_Deallocate<16>(i, 32LL);
      std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 392, **v8, a3);
      v7 = *(_QWORD **)(a1 + 320);
      goto LABEL_20;
    }
  }
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v24);
  std::wstring::wstring(v20);
  std::wstring::wstring(v21);
  std::wstring::wstring(v22);
  v23 = 0LL;
  if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
         (const struct ProcessKey *)a3,
         (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v24,
         (struct Microsoft::Diagnostics::AppIdKey *)v20) )
  {
    CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v18, (__int64)v20);
    if ( v25 != CacheEntry )
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v25);
      v25[0] = *CacheEntry;
      *CacheEntry = 0LL;
      v25[1] = CacheEntry[1];
      CacheEntry[1] = 0LL;
    }
    if ( v18[0] )
      Microsoft::Diagnostics::AppIdCache::Dereference(v18[0], v18[1]);
    v7 = *(_QWORD **)Microsoft::Diagnostics::AppIdMetadata::AddProcess((Microsoft::Diagnostics::AppIdMetadata *)a1);
    v17 = v7;
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate(v20);
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
  }
  else
  {
    std::list<ProcessKey>::_Emplace<ProcessKey const &>(a1 + 392, **v8, a3);
    v11 = *(_QWORD *)(a1 + 400);
    if ( v11 > 0x20 )
    {
      v12 = (__int64 *)(*v8)[1];
      v13 = *v12;
      *(_QWORD *)(a1 + 400) = v11 - 1;
      *(_QWORD *)v12[1] = v13;
      *(_QWORD *)(v13 + 8) = v12[1];
      std::_Deallocate<16>(v12, 32LL);
    }
    v7 = *(_QWORD **)(a1 + 320);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate(v20);
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
  }
  std::wstring::_Tidy_deallocate(v26);
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v25);
LABEL_20:
  if ( v7 == *(_QWORD **)(a1 + 320) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  else
  {
LABEL_15:
    *a2 = 0LL;
    a2[1] = 0LL;
    v14 = v7[16];
    if ( v14 )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    *a2 = v7[15];
    a2[1] = v7[16];
  }
  _Mtx_unlock((_Mtx_t)v6);
  return a2;
}
