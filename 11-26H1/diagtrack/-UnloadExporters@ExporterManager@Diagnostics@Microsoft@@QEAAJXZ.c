/*
 * XREFs of ?UnloadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EAE38
 * Callers:
 *     ?UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x1802955B0 (-UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802EACE8 (-Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@@Z @ 0x1802408A4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1802408A4.c)
 *     ?CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EA43C (-CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ExporterManager::UnloadExporters(
        Microsoft::Diagnostics::ExporterManager *this)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  Microsoft::Diagnostics::ExporterManager *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v3,
        byte_18041E0B9);
  }
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, (__int64)this);
    v4 = *((_QWORD *)this + 10);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>,void *>>>(
      (__int64)this + 80,
      (__int64)this + 80,
      *(__int64 **)(v4 + 8));
    *(_QWORD *)(v4 + 8) = v4;
    *(_QWORD *)v4 = v4;
    *(_QWORD *)(v4 + 16) = v4;
    *((_QWORD *)this + 11) = 0LL;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    Microsoft::Diagnostics::ExporterManager::CompleteExportersChange(v6, v5, v7, v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFC,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                           v9);
  }
  return result;
}
