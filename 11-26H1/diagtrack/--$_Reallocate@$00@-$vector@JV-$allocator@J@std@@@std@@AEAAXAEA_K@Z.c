/*
 * XREFs of ??$_Reallocate@$00@?$vector@JV?$allocator@J@std@@@std@@AEAAXAEA_K@Z @ 0x1802C7A88
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x1801E7FF4 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1_--operator().c)
 *     ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x1802CA0F4 (-reserve@-$vector@JV-$allocator@J@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@QEAW41@0PEAW41@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@@Z @ 0x1800ABED4 (--$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_I.c)
 *     ?allocate@?$allocator@J@std@@QEAAPEAJ_K@Z @ 0x18016778C (-allocate@-$allocator@J@std@@QEAAPEAJ_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x180171390 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??1_Reallocation_guard@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18023D43C (--1_Reallocation_guard@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<long>::_Reallocate<1>(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (a1[1] - *a1) >> 2;
  v5 = (char *)std::allocator<long>::allocate((__int64)a1, *a2);
  v6 = a1[1];
  v7 = (__int64)v5;
  v8 = (void *)*a1;
  v10[2] = *a2;
  v10[0] = a1;
  std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v7, v4, v9);
  std::vector<enum _TDH_IN_TYPE>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
