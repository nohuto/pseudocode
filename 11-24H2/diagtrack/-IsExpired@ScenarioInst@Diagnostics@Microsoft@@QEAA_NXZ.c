/*
 * XREFs of ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180023F7C
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18010E870 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioInst::IsExpired(Microsoft::Diagnostics::ScenarioInst *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r9

  LODWORD(v2) = 0;
  v3 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() - *((unsigned int *)this + 7);
  if ( v3 )
    v2 = v3 / 0x2710;
  return (unsigned int)v2 > (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 176LL))(*((_QWORD *)this + 7));
}
