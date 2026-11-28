/*
 * XREFs of ?UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C0F80
 * Callers:
 *     ?UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180251BB0 (-UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800FF608 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800FF608.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D4568 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@St.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E9BEC (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_1801E9BEC.c)
 *     ?CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C05CC (-CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ExporterManager::UnloadExporter(std::_Mutex_base *a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  Microsoft::Diagnostics::ExporterManager *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  int v16[2]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v17; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 16LL) )
    {
      *(_QWORD *)v16 = *(_QWORD *)a2;
      v17 = 2 * *(_WORD *)(a2 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v5,
        (__int64)&unk_18040B441,
        v6,
        v7,
        (__int64 *)v16);
    }
  }
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v16, a1);
    std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
      (__int64)a1 + 32,
      &v19,
      a2);
    if ( v19 == *((_QWORD *)a1 + 4) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
        (const char *)0x80070490LL);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
      result = 2147943568LL;
    }
    else
    {
      v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>::_Extract(
              (_QWORD *)a1 + 4,
              v19);
      std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>,void *>>>(
        v11,
        (char *)v10);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      {
        *(_QWORD *)v16 = *(_QWORD *)a2;
        v17 = 2 * *(_WORD *)(a2 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (__int64)v13,
          (__int64)&unk_18040B480,
          v14,
          (__int64)v15,
          (__int64 *)v16);
      }
      Microsoft::Diagnostics::ExporterManager::CompleteExportersChange(v13, v12, v14, v15);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x123,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                           v8);
  }
  return result;
}
