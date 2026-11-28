/*
 * XREFs of ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006EE0C
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D84CC (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryCommandLineHashByProcess(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct ProcessKey *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(this, &v7, a2);
  if ( v7 == *((_QWORD *)this + 40) )
    v5 = 0;
  else
    v5 = *(_DWORD *)(v7 + 36);
  _Mtx_unlock(v4);
  return v5;
}
