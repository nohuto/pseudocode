/*
 * XREFs of ViDeadlockDetectionApplySettings
 * Callers:
 *     VfDeadlockInitialize
 *     VfDeadlockPluginEntry
 *     VfSettingsCheckForChanges
 *     ViDeadlockPluginUnload
 * Callees:
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockEmptyDatabase
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall ViDeadlockDetectionApplySettings(int a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // rdx

  if ( a1 )
  {
    v1 = ViRaiseIrqlToDpcLevel();
    ViDeadlockDetectionLock(1);
    ViDeadlockDetectionEnabled = 1;
    ViDeadlockDetectionUnlock(1);
    ViLowerIrql(v1, v2);
  }
  else
  {
    ViDeadlockEmptyDatabase();
  }
}
