/*
 * XREFs of ?GetScenarioCount@ScenarioStorageSql@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180282C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACFD0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioCount(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax

  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            a2,
                            a3,
                            a4);
  return (*(unsigned int (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage
                                                                                                 + 88LL))(ScenarioObjectStorage);
}
