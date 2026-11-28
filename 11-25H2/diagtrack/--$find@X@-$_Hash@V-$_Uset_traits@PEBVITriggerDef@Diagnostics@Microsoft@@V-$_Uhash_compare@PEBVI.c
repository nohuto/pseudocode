/*
 * XREFs of ??$find@X@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802D3528
 * Callers:
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@_K@Z @ 0x18003C844 (--$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Di.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 96LL))(*a3);
  v7 = std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerDef const *>(
         a1,
         v9,
         a3,
         v6)[1];
  if ( !v7 )
    v7 = a1[1];
  result = a2;
  *a2 = v7;
  return result;
}
