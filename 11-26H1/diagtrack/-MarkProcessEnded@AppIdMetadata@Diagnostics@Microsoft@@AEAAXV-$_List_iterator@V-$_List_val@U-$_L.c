/*
 * XREFs of ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1801B4FB8
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x180057978 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180059B00 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180131234 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@wil@@QEAA_NXZ @ 0x1802A6EC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v10; // r14
  __int64 v11; // rdi
  __int128 v12; // xmm6
  __int64 v13; // rcx
  __int64 **v14; // r15
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *v25; // rax
  __int64 *v27; // r14
  __int64 appended; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  _QWORD *result; // rax
  __int128 v36; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v37[16]; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v38; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+48h] BYREF
  const wchar_t *v40; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp+58h]

  v39 = a2;
  v4 = a2;
  v41 = a2;
  if ( *(_BYTE *)(a2 + 24) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v38 = (const wchar_t *)"MarkProcessEnded";
      v40 = (const wchar_t *)"!processItr->second.OnLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)a1,
        byte_180411AFB,
        a3,
        a4,
        &v40,
        &v38);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v6,
                          v7,
                          v8);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v37, (__int64)(a1 + 62));
  *(_QWORD *)&v36 = *(unsigned int *)(v4 + 28);
  *((_QWORD *)&v36 + 1) = *(_QWORD *)(v4 + 48);
  v10 = a1[73];
  v11 = a1[72];
  if ( v11 != v10 )
  {
    v12 = v36;
    do
    {
      v13 = *(_QWORD *)(v11 + 32);
      v36 = v12;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 8LL))(v13, &v36);
      v11 += 40LL;
    }
    while ( v11 != v10 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v37);
  v14 = (__int64 **)(a1 + 47);
  if ( a1[48] >= 0x20uLL )
  {
    do
    {
      v15 = *(_QWORD *)((*v14)[1] + 16);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::GetImpl'::`2'::impl) )
      {
        v19 = (*v14)[1];
        v20 = *(_QWORD *)v19;
        --a1[48];
        **(_QWORD **)(v19 + 8) = v20;
        *(_QWORD *)(v20 + 8) = *(_QWORD *)(v19 + 8);
        std::_Deallocate<16>(v19, 24LL);
      }
      v21 = *(_QWORD *)(v15 + 112);
      if ( !*(_DWORD *)(v21 + 28) )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v38 = (const wchar_t *)"MarkProcessEnded";
          v40 = (const wchar_t *)"derefSession.ProcessCount != 0";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v16,
            byte_180411970,
            v17,
            v18,
            &v40,
            &v38);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v25 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v22,
                  v23,
                  v24);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v25);
        }
      }
      if ( (*(_DWORD *)(v21 + 28))-- == 1 )
      {
        v27 = *(__int64 **)(v15 + 112);
        appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, (const unsigned __int8 *const)v27 + 16, 4uLL);
        v29 = 2 * (a1[37] & appended);
        v30 = a1[34];
        if ( *(__int64 **)(v30 + 16 * (a1[37] & appended) + 8) == v27 )
        {
          if ( *(__int64 **)(v30 + 16 * (a1[37] & appended)) == v27 )
          {
            v31 = a1[32];
            *(_QWORD *)(v30 + 8 * v29) = v31;
          }
          else
          {
            v31 = v27[1];
          }
          *(_QWORD *)(v30 + 8 * v29 + 8) = v31;
        }
        else if ( *(__int64 **)(v30 + 16 * (a1[37] & appended)) == v27 )
        {
          *(_QWORD *)(v30 + 16 * (a1[37] & appended)) = *v27;
        }
        v32 = *v27;
        --a1[33];
        *(_QWORD *)v27[1] = v32;
        *(_QWORD *)(v32 + 8) = v27[1];
        std::_Deallocate<16>(v27, 40LL);
      }
      std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Unchecked_erase(
        a1 + 39,
        (unsigned __int8 *)v15);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::GetImpl'::`2'::impl) )
      {
        v33 = (*v14)[1];
        v34 = *(_QWORD *)v33;
        --a1[48];
        **(_QWORD **)(v33 + 8) = v34;
        *(_QWORD *)(v34 + 8) = *(_QWORD *)(v33 + 8);
        std::_Deallocate<16>(v33, 24LL);
      }
    }
    while ( a1[48] >= 0x20uLL );
    v4 = v41;
  }
  result = std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
             (__int64)(a1 + 47),
             **v14,
             &v39);
  *(_BYTE *)(v4 + 24) = 1;
  return result;
}
