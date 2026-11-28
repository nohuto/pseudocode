/*
 * XREFs of ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88
 * Callers:
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800587C0 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058B20 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18007357C (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18005778C (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059068 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180059B00 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800AB898 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x18016B668 (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18016E498 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ??0?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801742A8 (--0-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMe.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1801B4FB8 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1802A4F2C (--$emplace@U-$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C (-RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@wil@@QEAA_NXZ @ 0x1802A6EC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@d.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x1802A6F18 (-equal_range@-$_Hash@V-$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::AddProcess(__int64 **this, _QWORD *a2, int *a3)
{
  __int64 *v5; // rsi
  _DWORD *v6; // rdi
  int v7; // r8d
  int v8; // r9d
  __int64 *v9; // rbx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::LifetimeManager *v12; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v13; // rax
  __int64 *v14; // rbx
  int *v15; // r12
  __int64 *v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r9d
  char v21; // r13
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v25; // rax
  __int64 v26; // rdi
  _QWORD *i; // rbx
  __int64 *v28; // rdi
  __int64 *v29; // rbx
  __int128 v30; // xmm6
  void (__fastcall ***v31)(_QWORD, __int128 *); // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  const char *v35; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v36[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h]
  _QWORD *v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v43[120]; // [rsp+B0h] [rbp-58h] BYREF

  v41 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::GetImpl'::`2'::impl)
    && (unsigned __int64)this[41] >= 0x7D0 )
  {
    Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo((Microsoft::Diagnostics::AppIdMetadata *)this);
  }
  v5 = this[32];
  v6 = a3 + 2;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::equal_range(
    this + 31,
    &v37);
  v9 = (__int64 *)v37;
  v10 = (Microsoft::Diagnostics::LifetimeManager *)(a3 + 4);
  while ( v9 != *((__int64 **)&v37 + 1) )
  {
    if ( *((_DWORD *)v9 + 4) != *v6 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v35 = "AddProcess";
        v36[0] = "foundItr->first == processInfo.SessionId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)v10,
          (unsigned int)&unk_180411A4A,
          v7,
          v8,
          (__int64)v36,
          (__int64)&v35);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( *((_DWORD *)v9 + 6) != *v6 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v36[0] = "AddProcess";
        v35 = "sessionInfo.SessionId == processInfo.SessionId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)v10,
          (unsigned int)&unk_180411A85,
          v7,
          v8,
          (__int64)&v35,
          (__int64)v36);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v13 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v12);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v13);
      }
    }
    v10 = (Microsoft::Diagnostics::LifetimeManager *)(a3 + 4);
    if ( v9[4] == *((_QWORD *)a3 + 2) )
    {
      v5 = v9;
      break;
    }
    v9 = (__int64 *)*v9;
  }
  if ( v5 == this[32] )
  {
    LODWORD(v39) = *v6;
    *((_QWORD *)&v39 + 1) = (unsigned int)v39;
    v40 = *(_QWORD *)v10;
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
      this + 31,
      v36,
      &v39);
    v5 = (__int64 *)v36[0];
  }
  ++*((_DWORD *)v5 + 7);
  v14 = (__int64 *)*this[49];
  v15 = a3 + 1;
  while ( v14 != this[49] )
  {
    v16 = v14;
    v17 = v14;
    v14 = (__int64 *)*v14;
    if ( *((_DWORD *)v17 + 4) == *v15 )
    {
      v18 = v17[3];
      if ( !v18 || v18 == *((_QWORD *)a3 + 4) || v18 == *((_QWORD *)a3 + 3) )
        std::list<ProcessKey>::erase(this + 49, &v37, v16);
    }
  }
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::equal_range(
    this + 39,
    &v39);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(v38);
  v21 = 0;
  v22 = (_QWORD *)v39;
  v35 = (const char *)v39;
  v23 = (_QWORD *)v39;
  v24 = (_QWORD *)v39;
  while ( v23 != *((_QWORD **)&v39 + 1) )
  {
    if ( *((_DWORD *)v24 + 7) == *v15 && !*((_BYTE *)v24 + 24) )
    {
      if ( v24[6] > *((_QWORD *)a3 + 3) )
      {
        v21 = 1;
      }
      else
      {
        if ( v38[1] )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            v36[0] = "AddProcess";
            *(_QWORD *)&v37 = "toMarkAsEnded.size() == 0";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (_DWORD)v24,
              (unsigned int)&unk_180411AC0,
              v19,
              v20,
              (__int64)&v37,
              (__int64)v36);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v25 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v25);
          }
        }
        std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
          (__int64)v38,
          v38[0],
          &v35);
      }
    }
    v23 = (_QWORD *)*v22;
    v22 = v23;
    v35 = (const char *)v23;
    v24 = v23;
  }
  v26 = v38[0];
  for ( i = *(_QWORD **)v38[0]; i != (_QWORD *)v26; i = (_QWORD *)*i )
    Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, i[2]);
  v42 = *v15;
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v43,
    (const struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)a3);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
    (__int64)(this + 39),
    v41,
    &v42);
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v43);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v36, (__int64)(this + 62));
  *(_QWORD *)&v37 = (unsigned int)*v15;
  *((_QWORD *)&v37 + 1) = *((_QWORD *)a3 + 3);
  v28 = this[73];
  v29 = this[72];
  if ( v29 != v28 )
  {
    v30 = v37;
    do
    {
      v31 = (void (__fastcall ***)(_QWORD, __int128 *))v29[4];
      v39 = v30;
      (**v31)(v31, &v39);
      v29 += 5;
    }
    while ( v29 != v28 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v36);
  v33 = v41;
  *(_QWORD *)(*v41 + 112LL) = v5;
  if ( v21 )
    Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *v33);
  std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>(
    v32,
    v38[0]);
  std::_Deallocate<16>(v38[0], 24LL);
  return v33;
}
