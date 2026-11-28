/*
 * XREFs of ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1802F7230
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AA8A8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800AA8A8.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x180114780 (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentETWConsumer::ReenableProviders(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  _BYTE *v6; // rdi
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 1216);
  result = (_QWORD *)*v4;
  v7 = (_QWORD *)*v4;
  while ( result != v4 )
  {
    v6 = (_BYTE *)result[8];
    if ( !v6[8]
      && std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(a2, v6 + 48) != (__int64 *)*a2 )
    {
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        (TRACEHANDLE *)(a1 + 280),
        (const struct Microsoft::Diagnostics::ETWForwarder *)v6);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>,std::_Iterator_base0>::operator++(&v7);
    result = v7;
  }
  return result;
}
