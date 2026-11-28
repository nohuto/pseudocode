/*
 * XREFs of ??$construct@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x180253284
 * Callers:
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x18025312C (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,void *>>>::construct<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,Microsoft::Diagnostics::AgentMessageType &,std::shared_ptr<Microsoft::Diagnostics::HostApiResult> &>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  *(_BYTE *)a2 = *a3;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = a4[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a2 + 8) = *a4;
  result = a4[1];
  *(_QWORD *)(a2 + 16) = result;
  return result;
}
