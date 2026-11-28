/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015BD14
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180195528 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180198174 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  *((_BYTE *)this + 12) = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 13) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
