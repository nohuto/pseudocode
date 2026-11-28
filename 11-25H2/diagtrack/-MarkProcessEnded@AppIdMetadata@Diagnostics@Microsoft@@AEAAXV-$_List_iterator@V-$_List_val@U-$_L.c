/*
 * XREFs of ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18007099C
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802636E8 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x180070C50 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMet.c)
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180070EA4 (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18017BE88 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  _QWORD **v9; // r14
  __int64 *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 result; // rax
  __int64 v19; // rax
  _QWORD *v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int128 v25; // xmm6
  __int64 *v26; // rcx
  __int64 v27; // rax
  Microsoft::Diagnostics::TelemetryAssert *v28; // rax
  __int64 v29; // rax
  __int128 v30; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-20h]
  char v32; // [rsp+48h] [rbp-18h]
  const wchar_t *v33; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+48h] BYREF
  const wchar_t *v35; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+58h]

  v34 = a2;
  v4 = a2;
  v36 = a2;
  if ( *(_BYTE *)(a2 + 24) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v33 = (const wchar_t *)"MarkProcessEnded";
      v35 = (const wchar_t *)"!processItr->second.OnLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)a1,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        &v35,
        &v33);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v31 = a1 + 56;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 56));
  v32 = 1;
  *(_QWORD *)&v30 = *(unsigned int *)(v4 + 28);
  *((_QWORD *)&v30 + 1) = *(_QWORD *)(v4 + 48);
  v6 = a1[61];
  v7 = a1[60];
  if ( v7 != v6 )
  {
    v25 = v30;
    do
    {
      v26 = *(__int64 **)(v7 + 32);
      v27 = *v26;
      v30 = v25;
      (*(void (__fastcall **)(__int64 *, __int128 *))(v27 + 8))(v26, &v30);
      v7 += 40LL;
    }
    while ( v7 != v6 );
  }
  _Mtx_unlock((_Mtx_t)(a1 + 56));
  v8 = a1[48];
  v9 = (_QWORD **)(a1 + 47);
  if ( v8 >= 0x20 )
  {
    do
    {
      v10 = (__int64 *)(*v9)[1];
      v11 = v10[2];
      v12 = *v10;
      a1[48] = v8 - 1;
      *(_QWORD *)v10[1] = v12;
      *(_QWORD *)(v12 + 8) = v10[1];
      std::_Deallocate<16,0>(v10, 24LL);
      v16 = *(_QWORD *)(v11 + 112);
      if ( !*(_DWORD *)(v16 + 28) )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v33 = (const wchar_t *)"MarkProcessEnded";
          v35 = (const wchar_t *)"derefSession.ProcessCount != 0";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v13,
            (__int64)&unk_1803F54A0,
            v14,
            v15,
            &v35,
            &v33);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v28 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v28);
        }
      }
      if ( (*(_DWORD *)(v16 + 28))-- == 1 )
      {
        v19 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
                v13,
                *(_QWORD *)(v11 + 112) + 16LL);
        v21 = 2 * (a1[37] & v19);
        v22 = a1[34];
        if ( *(_QWORD **)(v22 + 16 * (a1[37] & v19) + 8) == v20 )
        {
          if ( *(_QWORD **)(v22 + 16 * (a1[37] & v19)) == v20 )
          {
            v29 = a1[32];
            *(_QWORD *)(v22 + 8 * v21) = v29;
          }
          else
          {
            v29 = v20[1];
          }
          *(_QWORD *)(v22 + 8 * v21 + 8) = v29;
        }
        else if ( *(_QWORD **)(v22 + 16 * (a1[37] & v19)) == v20 )
        {
          *(_QWORD *)(v22 + 16 * (a1[37] & v19)) = *v20;
        }
        v23 = *v20;
        --a1[33];
        *(_QWORD *)v20[1] = v23;
        *(_QWORD *)(v23 + 8) = v20[1];
        std::_Deallocate<16,0>(v20, 40LL);
      }
      std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,0>(
        a1 + 39,
        &v30,
        v11);
      v8 = a1[48];
    }
    while ( v8 >= 0x20 );
    v4 = v36;
  }
  result = std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
             a1 + 47,
             **v9,
             &v34);
  *(_BYTE *)(v4 + 24) = 1;
  return result;
}
