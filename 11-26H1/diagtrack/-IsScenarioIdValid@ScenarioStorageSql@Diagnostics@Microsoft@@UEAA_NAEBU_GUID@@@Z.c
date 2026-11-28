/*
 * XREFs of ?IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180023770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180023F98 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsScenarioIdValid(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rsi
  __int64 (__fastcall *v6)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, unsigned __int64); // rdi
  unsigned __int64 ScenarioGuidHash; // rax

  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            a4);
  v6 = *(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, unsigned __int64))(*(_QWORD *)ScenarioObjectStorage + 16LL);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(a2);
  return v6(ScenarioObjectStorage, ScenarioGuidHash);
}
