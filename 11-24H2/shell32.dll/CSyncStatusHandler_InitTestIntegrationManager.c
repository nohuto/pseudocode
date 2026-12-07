/*
 * XREFs of ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 */

__int64 __fastcall CSyncStatusHandler_InitTestIntegrationManager(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  SHRegGetGUID(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &g_clsidTestSyncManager);
  return 1LL;
}
