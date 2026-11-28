/*
 * XREFs of ?MarkMultipleProcessesEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXAEAV?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@@Z @ 0x1802A6208
 * Callers:
 *     ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C (-RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x180057978 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180131234 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18016E498 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::MarkMultipleProcessesEnded(_QWORD *a1, _QWORD **a2)
{
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  unsigned __int8 *v19; // r15
  __int64 appended; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  const char *v25; // r9
  __int128 v26; // [rsp+30h] [rbp-68h]
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v28[16]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  const wchar_t *v30; // [rsp+A8h] [rbp+10h] BYREF
  const wchar_t *v31; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (_QWORD **)*a2;
  v4 = (_QWORD *)**a2;
  while ( v4 != v3 )
  {
    v6 = v4[2];
    try
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v28, (__int64)(a1 + 62));
      *(_QWORD *)&v26 = *(unsigned int *)(v6 + 28);
      *((_QWORD *)&v26 + 1) = *(_QWORD *)(v6 + 48);
      v9 = a1[72];
      v7 = a1[73];
      while ( v9 != v7 )
      {
        v8 = *(_QWORD *)(v9 + 32);
        v27 = v26;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 8LL))(v8, &v27);
        v9 += 40LL;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
      v13 = *(_QWORD *)(v6 + 112);
      if ( !*(_DWORD *)(v13 + 28) )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v30 = (const wchar_t *)"MarkMultipleProcessesEnded";
          v31 = (const wchar_t *)"derefSession.ProcessCount != 0";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v10,
            byte_1804119AB,
            v11,
            v12,
            &v31,
            &v30);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v14,
                              v15,
                              v16);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      if ( (*(_DWORD *)(v13 + 28))-- == 1 )
      {
        v19 = *(unsigned __int8 **)(v6 + 112);
        appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v19 + 16, 4uLL);
        v21 = 2 * (a1[37] & appended);
        v22 = a1[34];
        if ( *(unsigned __int8 **)(v22 + 16 * (a1[37] & appended) + 8) == v19 )
        {
          if ( *(unsigned __int8 **)(v22 + 16 * (a1[37] & appended)) == v19 )
          {
            v23 = a1[32];
            *(_QWORD *)(v22 + 8 * v21) = v23;
          }
          else
          {
            v23 = *((_QWORD *)v19 + 1);
          }
          *(_QWORD *)(v22 + 8 * v21 + 8) = v23;
        }
        else if ( *(unsigned __int8 **)(v22 + 16 * (a1[37] & appended)) == v19 )
        {
          *(_QWORD *)(v22 + 16 * (a1[37] & appended)) = *(_QWORD *)v19;
        }
        v24 = *(_QWORD *)v19;
        --a1[33];
        **((_QWORD **)v19 + 1) = v24;
        *(_QWORD *)(v24 + 8) = *((_QWORD *)v19 + 1);
        std::_Deallocate<16>(v19, (struct std::nothrow_t *)0x28);
      }
      std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Unchecked_erase(
        a1 + 39,
        (unsigned __int8 *)v6);
      v4 = (_QWORD *)*v4;
    }
    catch ( ... )
    {
      return wil::details::in1diag3::Log_CaughtException(
               retaddr,
               (void *)0x60B,
               (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
               v25);
    }
  }
  std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>(
    (__int64)a1,
    a1[47]);
  *(_QWORD *)a1[47] = a1[47];
  result = a1[47];
  *(_QWORD *)(result + 8) = result;
  a1[48] = 0LL;
  return result;
}
