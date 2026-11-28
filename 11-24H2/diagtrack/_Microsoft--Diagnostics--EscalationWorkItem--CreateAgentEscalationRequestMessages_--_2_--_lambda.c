/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator() @ 0x1802863EC
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18006A55C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180111D24 (--1JsonBuilder@@QEAA@XZ.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUAgentEscalationRequestMessage@Diagnostics@Microsoft@@@Z @ 0x180285B98 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  signed __int64 *v6; // rbx
  char *Src; // rax
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v12[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h]
  int v15[4]; // [rsp+60h] [rbp+7h] BYREF
  void *v16; // [rsp+70h] [rbp+17h] BYREF
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  char v19; // [rsp+80h] [rbp+27h]
  __int64 v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+90h] [rbp+37h]
  char v22; // [rsp+98h] [rbp+3Fh]
  int v23; // [rsp+C0h] [rbp+67h] BYREF

  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>::_Emplace<std::wstring const &,Microsoft::Diagnostics::AgentEscalationRequestMessage>(
    *(__int64 **)a1,
    (__int64)&v13,
    a3,
    (__int64)&v16);
  v5 = v13;
  *(_QWORD *)a2 = v13;
  v6 = (signed __int64 *)(v5 + 64);
  *(_BYTE *)(v5 + 80) = 1;
  v13 = (__int64)L"esc";
  v14 = 3LL;
  *(_QWORD *)v12 = v5 + 64;
  v12[2] = 0;
  *(_OWORD *)v15 = *(_OWORD *)v12;
  JsonBuilder::AddValue((signed __int64 *)(v5 + 64), v12, 0, (__int64)v15, (char **)&v13, 0xFFu, 0, 0LL);
  *(_OWORD *)(*(_QWORD *)a2 + 88LL) = *(_OWORD *)v12;
  Src = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  v13 = (__int64)L"sid";
  v14 = 3LL;
  JsonBuilder::AddValue(v6, v15, 0, (__int64)v12, (char **)&v13, 0xFBu, 0x10u, Src);
  v8 = (char *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 504LL) + 12LL);
  v13 = (__int64)L"id";
  v14 = 2LL;
  JsonBuilder::AddValue(v6, v15, 0, (__int64)v12, (char **)&v13, 0xFBu, 0x10u, v8);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_QWORD *)(v9 + 8);
  LOBYTE(v9) = *(_BYTE *)(v9 + 481);
  v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 224LL))(v10, v9);
  v13 = (__int64)L"mr";
  v14 = 2LL;
  JsonBuilder::AddValue(v6, v15, 0, (__int64)v12, (char **)&v13, 0xF6u, 4u, (char *)&v23);
  LOBYTE(v23) = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 480LL);
  v13 = (__int64)L"ty";
  v14 = 2LL;
  JsonBuilder::AddValue(v6, v15, 0, (__int64)v12, (char **)&v13, 0xF6u, 1u, (char *)&v23);
  JsonBuilder::~JsonBuilder(&v16);
  return a2;
}
