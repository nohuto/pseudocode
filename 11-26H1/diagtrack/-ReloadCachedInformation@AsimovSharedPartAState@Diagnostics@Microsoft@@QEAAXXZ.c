/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A403C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801A4070 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801A40CC (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?store@?$_Atomic_storage@_N$00@std@@QEAAX_NW4memory_order@2@@Z @ 0x18023A950 (-store@-$_Atomic_storage@_N$00@std@@QEAAX_NW4memory_order@2@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  LOBYTE(v2) = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  std::_Atomic_storage<bool,1>::store((char *)this + 12, v2);
  LOBYTE(v3) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
  std::_Atomic_storage<bool,1>::store((char *)this + 13, v3);
}
