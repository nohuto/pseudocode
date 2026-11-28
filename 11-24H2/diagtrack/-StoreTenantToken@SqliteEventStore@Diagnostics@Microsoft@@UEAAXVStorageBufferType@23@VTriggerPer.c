/*
 * XREFs of ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BD8F0
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x1800BCAFC (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800BC560 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C9B20 (--$_Emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_t.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v9; // r9
  __int64 PreCompressBuffer; // rax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_QWORD *)(a5 + 16)
    || (v12[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a5), v12[1] = v9, v9 >= 2)
    && !(unsigned int)_o__wcsnicmp(v12[0], L"o:", 2LL) )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1800BD9CELL);
  }
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  PreCompressBuffer = Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(*(_QWORD *)(a1 + 56), a3, a4, a2);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<std::wstring>(
    PreCompressBuffer + 64,
    v12,
    a5);
  return _Mtx_unlock((_Mtx_t)(a1 + 8));
}
