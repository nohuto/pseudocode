/*
 * XREFs of ??0DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FBC3C
 * Callers:
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801876F8 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::DeploymentFilterParseCache *__fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::DeploymentFilterParseCache(
        Microsoft::Diagnostics::DeploymentFilterParseCache *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x70uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  return this;
}
