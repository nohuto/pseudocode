/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18007357C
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
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  _BYTE *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 v6; // r15
  Microsoft::Diagnostics::LifetimeManager *v7; // rbx
  unsigned int v8; // ebx
  _QWORD *v10; // rax
  _QWORD *i; // rcx
  unsigned __int64 v12; // r8
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 *CacheEntry; // rbx
  int v16; // r8d
  int v17; // r9d
  __int128 v18; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  _BYTE v21[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-50h]
  int v25[10]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v26[2]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v27[48]; // [rsp+F8h] [rbp-8h] BYREF
  std::_Ref_count_base *v28; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v2 = (char *)this + 697;
  if ( RtlIsMultiSessionSku() )
  {
    if ( (*v2 & 4) != 0 )
      goto LABEL_8;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x62,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v3);
    v4 = *((_QWORD *)*(&xmmword_180488360 + 1) + 8);
    v5 = *((_DWORD *)this + 170);
    *(_QWORD *)&v18 = v5;
    v6 = *((_QWORD *)this + 84);
    *((_QWORD *)&v18 + 1) = v6;
    v19[1] = (Microsoft::Diagnostics::LifetimeManager *)(v4 + 408);
    v20 = 0;
    if ( _Mtx_lock((_Mtx_t)(v4 + 408)) )
    {
      std::_Throw_Cpp_error(5);
      __debugbreak();
    }
    else if ( *(_DWORD *)(v4 + 484) != 0x7FFFFFFF )
    {
      v20 = 1;
      Microsoft::Diagnostics::AppIdMetadata::FindProcess(v4, v19, (__int64)&v18);
      v7 = v19[0];
      if ( v19[0] == *(Microsoft::Diagnostics::LifetimeManager **)(v4 + 320) )
      {
        v10 = *(_QWORD **)(v4 + 392);
        for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
        {
          if ( *((_DWORD *)i + 4) == v5 && i[3] == v6 )
          {
            *(_QWORD *)i[1] = *i;
            *(_QWORD *)(*i + 8LL) = i[1];
            --*(_QWORD *)(v4 + 400);
            std::_Deallocate<16>(i, 32LL);
            std::list<ProcessKey>::_Emplace<ProcessKey const &>(v4 + 392, **(_QWORD **)(v4 + 392), &v18);
            v7 = *(Microsoft::Diagnostics::LifetimeManager **)(v4 + 320);
            goto LABEL_26;
          }
        }
        Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v25);
        std::wstring::wstring(v21);
        std::wstring::wstring(v22);
        std::wstring::wstring(v23);
        v24 = 0LL;
        if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
               (DWORD *)&v18,
               (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v25,
               (struct Microsoft::Diagnostics::AppIdKey *)v21) )
        {
          CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(v4 + 168), &v18, (__int64)v21);
          if ( v26 != CacheEntry )
          {
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v26);
            v26[0] = *CacheEntry;
            *CacheEntry = 0LL;
            v26[1] = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( (_QWORD)v18 )
            Microsoft::Diagnostics::AppIdCache::Dereference((_QWORD *)v18, *((__int64 *)&v18 + 1), v16, v17);
          v7 = (Microsoft::Diagnostics::LifetimeManager *)*Microsoft::Diagnostics::AppIdMetadata::AddProcess(
                                                             (__int64 **)v4,
                                                             &v18,
                                                             v25);
          v19[0] = v7;
          std::wstring::_Tidy_deallocate(v23);
          std::wstring::_Tidy_deallocate(v22);
          std::wstring::_Tidy_deallocate(v21);
          if ( v28 )
            std::_Ref_count_base::_Decref(v28);
        }
        else
        {
          std::list<ProcessKey>::_Emplace<ProcessKey const &>(v4 + 392, **(_QWORD **)(v4 + 392), &v18);
          v12 = *(_QWORD *)(v4 + 400);
          if ( v12 > 0x20 )
          {
            v13 = *(__int64 **)(*(_QWORD *)(v4 + 392) + 8LL);
            v14 = *v13;
            *(_QWORD *)(v4 + 400) = v12 - 1;
            *(_QWORD *)v13[1] = v14;
            *(_QWORD *)(v14 + 8) = v13[1];
            std::_Deallocate<16>(v13, 32LL);
          }
          v7 = *(Microsoft::Diagnostics::LifetimeManager **)(v4 + 320);
          std::wstring::_Tidy_deallocate(v23);
          std::wstring::_Tidy_deallocate(v22);
          std::wstring::_Tidy_deallocate(v21);
          if ( v28 )
            std::_Ref_count_base::_Decref(v28);
        }
        std::wstring::_Tidy_deallocate(v27);
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v26);
LABEL_26:
        if ( v7 == *(Microsoft::Diagnostics::LifetimeManager **)(v4 + 320) )
        {
          _Mtx_unlock((_Mtx_t)(v4 + 408));
          return (unsigned int)-1;
        }
      }
      v8 = *(_DWORD *)(*((_QWORD *)v7 + 14) + 24LL);
      _Mtx_unlock((_Mtx_t)(v4 + 408));
      if ( v8 )
        return v8;
LABEL_8:
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883C0 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v3);
      return (unsigned int)std::_Atomic_storage<unsigned long,4>::load(*((_QWORD *)&xmmword_1804883C0 + 1) + 280LL, 5LL);
    }
    *(_DWORD *)(v4 + 484) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180073973LL);
  }
  if ( (*v2 & 4) != 0 )
    goto LABEL_8;
  return 0LL;
}
