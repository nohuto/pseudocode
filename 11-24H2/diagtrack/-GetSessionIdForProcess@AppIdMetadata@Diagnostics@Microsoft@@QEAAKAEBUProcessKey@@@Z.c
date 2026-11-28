/*
 * XREFs of ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006EF3C (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F5F0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18006F934 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800706CC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x1801819B8 (--$_Emplace@AEBUProcessKey@@@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAPEAU-.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetSessionIdForProcess(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct ProcessKey *a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  __int64 v5; // rbx
  _QWORD **v6; // rbx
  _QWORD ***v7; // rdx
  _QWORD **i; // rcx
  _QWORD **v9; // rcx
  _QWORD *v10; // rdx
  unsigned int v11; // ebx
  __int64 *CacheEntry; // rbx
  _QWORD v14[3]; // [rsp+20h] [rbp-E0h] BYREF
  char v15; // [rsp+38h] [rbp-C8h]
  _BYTE v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+44h] [rbp-BCh]
  int v18; // [rsp+4Ch] [rbp-B4h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  std::_Ref_count_base *v28[2]; // [rsp+A0h] [rbp-60h]
  __int128 v29; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _OWORD v31[2]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v32[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v33; // [rsp+110h] [rbp+10h]

  v4 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  v14[2] = (char *)this + 408;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v15 = 1;
  Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v14, a2);
  v5 = v14[0];
  if ( v14[0] != *((_QWORD *)this + 40) )
    goto LABEL_13;
  v6 = (_QWORD **)((char *)this + 392);
  v7 = (_QWORD ***)*((_QWORD *)this + 49);
  for ( i = *v7; i != v7; i = (_QWORD **)*i )
  {
    if ( *((_DWORD *)i + 4) == *(_DWORD *)a2 && i[3] == *((_QWORD **)a2 + 1) )
    {
      *i[1] = *i;
      (*i)[1] = i[1];
      --*((_QWORD *)this + 50);
      operator delete(i, (const struct std::nothrow_t *)0x20);
      std::list<ProcessKey>::_Emplace<ProcessKey const &>((char *)this + 392, **v6, a2);
      v5 = *((_QWORD *)this + 40);
      goto LABEL_15;
    }
  }
  v16[0] = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(v24) = 0;
  v27 = 0LL;
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29) = 0;
  v31[0] = 0LL;
  v31[1] = si128;
  LOWORD(v31[0]) = 0;
  v32[0] = 0LL;
  v32[1] = si128;
  LOWORD(v32[0]) = 0;
  v33 = 0LL;
  if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
         a2,
         (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v16,
         (struct Microsoft::Diagnostics::AppIdKey *)&v29) )
  {
    CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry((char *)this + 168, v14, &v29);
    if ( &v22 != CacheEntry )
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v22);
      v22 = *CacheEntry;
      *CacheEntry = 0LL;
      v23 = CacheEntry[1];
      CacheEntry[1] = 0LL;
    }
    if ( v14[0] )
      Microsoft::Diagnostics::AppIdCache::Dereference(v14[0], v14[1]);
    v5 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess(this, v14, v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
  }
  else
  {
    std::list<ProcessKey>::_Emplace<ProcessKey const &>((char *)this + 392, **v6, a2);
    if ( *((_QWORD *)this + 50) > 0x20uLL )
    {
      v9 = (_QWORD **)(*v6)[1];
      v10 = *v9;
      --*((_QWORD *)this + 50);
      *v9[1] = v10;
      v10[1] = v9[1];
      operator delete(v9, (const struct std::nothrow_t *)0x20);
    }
    v5 = *((_QWORD *)this + 40);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v24);
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v22);
LABEL_15:
  if ( v5 == *((_QWORD *)this + 40) )
  {
    _Mtx_unlock(v4);
    return 0xFFFFFFFFLL;
  }
  else
  {
LABEL_13:
    v11 = *(_DWORD *)(*(_QWORD *)(v5 + 112) + 24LL);
    _Mtx_unlock(v4);
    return v11;
  }
}
