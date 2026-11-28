/*
 * XREFs of ??0AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802772DC
 * Callers:
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180276FFC (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::AgentWatsonCrashManager *__fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::AgentWatsonCrashManager(
        Microsoft::Diagnostics::AgentWatsonCrashManager *this)
{
  __int64 v2; // rcx
  unsigned __int64 size_of; // rax
  _QWORD *v4; // rax

  std::_Mutex_base::_Mutex_base(this, 256);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 10) = v4;
  return this;
}
