/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator() @ 0x1802BFAD8
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1800D1740 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18015EAFC (--1JsonBuilder@@QEAA@XZ.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUAgentEscalationRequestMessage@Diagnostics@Microsoft@@@Z @ 0x1802BF4B8 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  signed __int64 *v6; // rbx
  char *Src; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  size_t Size; // [rsp+38h] [rbp-19h]
  size_t Sizea; // [rsp+38h] [rbp-19h]
  size_t Sizeb; // [rsp+38h] [rbp-19h]
  size_t Sizec; // [rsp+38h] [rbp-19h]
  size_t Sized; // [rsp+38h] [rbp-19h]
  int v16[4]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp+7h] BYREF
  __int64 v18; // [rsp+60h] [rbp+Fh]
  int v19[4]; // [rsp+68h] [rbp+17h] BYREF
  void *v20[2]; // [rsp+78h] [rbp+27h] BYREF
  char v21; // [rsp+88h] [rbp+37h]
  __int64 v22; // [rsp+90h] [rbp+3Fh]
  int v23; // [rsp+98h] [rbp+47h]
  char v24; // [rsp+A0h] [rbp+4Fh]
  int v25; // [rsp+B8h] [rbp+67h] BYREF

  v20[0] = 0LL;
  v20[1] = 0LL;
  v21 = 0;
  v22 = 0LL;
  v23 = 0;
  v24 = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>::_Emplace<std::wstring const &,Microsoft::Diagnostics::AgentEscalationRequestMessage>(
    *(__int64 **)a1,
    (__int64)&v17,
    a3,
    (__int64)v20);
  v5 = v17;
  *(_QWORD *)a2 = v17;
  v6 = (signed __int64 *)(v5 + 64);
  *(_BYTE *)(v5 + 80) = 1;
  v17 = (__int64)L"esc";
  v18 = 3LL;
  *(_QWORD *)v16 = v5 + 64;
  v16[2] = 0;
  *(_OWORD *)v19 = *(_OWORD *)v16;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)(v5 + 64), v16, 0, (__int64)v19, (char **)&v17, 0xFFu, Size, 0LL);
  *(_OWORD *)(*(_QWORD *)a2 + 88LL) = *(_OWORD *)v16;
  Src = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  v17 = (__int64)L"sid";
  v18 = 3LL;
  LODWORD(Sizea) = 16;
  JsonBuilder::AddValue(v6, v19, 0, (__int64)v16, (char **)&v17, 0xFBu, Sizea, Src);
  v17 = (__int64)L"id";
  v18 = 2LL;
  LODWORD(Sizeb) = 16;
  JsonBuilder::AddValue(
    v6,
    v19,
    0,
    (__int64)v16,
    (char **)&v17,
    0xFBu,
    Sizeb,
    (char *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 600LL) + 12LL));
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(v8 + 8);
  LOBYTE(v8) = *(_BYTE *)(v8 + 577);
  v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 224LL))(v9, v8);
  v17 = (__int64)L"mr";
  v18 = 2LL;
  LODWORD(Sizec) = 4;
  JsonBuilder::AddValue(v6, v19, 0, (__int64)v16, (char **)&v17, 0xF6u, Sizec, (char *)&v25);
  LOBYTE(v25) = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 576LL);
  v17 = (__int64)L"ty";
  v18 = 2LL;
  LODWORD(Sized) = 1;
  JsonBuilder::AddValue(v6, v19, 0, (__int64)v16, (char **)&v17, 0xF6u, Sized, (char *)&v25);
  JsonBuilder::~JsonBuilder(v20);
  return a2;
}
