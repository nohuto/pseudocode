/*
 * XREFs of ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180240C3C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027671C (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AgentUtcApiManager,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+48h] [rbp+10h]

  v4 = operator new(0x140uLL);
  memset_0(v4, 0, 0x140uLL);
  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase((Microsoft::Diagnostics::UtcApiManagerBase *)v4);
  *v4 = &Microsoft::Diagnostics::AgentUtcApiManager::`vftable';
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v4 + 28), 0);
  v4[38] = 0LL;
  v4[39] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v4[38] = v2;
  *a1 = v4;
  return a1;
}
