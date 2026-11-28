/*
 * XREFs of ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006EE88
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A6DC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rcx
  struct _Mtx_internal_imp_t *v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v10 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 408));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v11, a3);
  v7 = v11;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v7 != *(_QWORD *)(a1 + 320) )
  {
    v8 = *(_QWORD *)(v7 + 128);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v6 = v10;
    }
    *a2 = *(_QWORD *)(v7 + 120);
    a2[1] = *(_QWORD *)(v7 + 128);
  }
  _Mtx_unlock(v6);
  return a2;
}
