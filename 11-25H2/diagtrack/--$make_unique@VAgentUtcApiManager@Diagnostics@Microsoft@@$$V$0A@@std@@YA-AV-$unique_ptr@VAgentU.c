/*
 * XREFs of ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E94BC
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F8BC (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AgentUtcApiManager,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+48h] [rbp+10h]

  v4 = operator new(0xE0uLL);
  memset_0(v4, 0, 0xE0uLL);
  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase((Microsoft::Diagnostics::UtcApiManagerBase *)v4);
  *v4 = &Microsoft::Diagnostics::AgentUtcApiManager::`vftable';
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(v4 + 22), 0);
  v4[26] = 0LL;
  v4[27] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v4[26] = v2;
  *a1 = v4;
  return a1;
}
