/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x180224FF8
 * Callers:
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x18022535C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800A577C (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _QWORD *v4; // rdi
  _DWORD *v5; // rax
  __int64 v6; // r9
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[1] = (unsigned int)(v2 + 10);
  v4[2] = 0LL;
  v4[3] = 0LL;
  *v4 = &std::_Node_assert::`vftable';
  v4[4] = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))v4;
  v5 = operator new(0x20uLL);
  *(_QWORD *)v5 = &std::_Node_endif::`vftable';
  v5[2] = 1;
  v5[3] = 0;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  v8 = 0LL;
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, (__int64)v4);
  v4[4] = v6;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(a1 + 8) = v6;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v8);
  return v4;
}
