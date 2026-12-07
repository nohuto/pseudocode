/*
 * XREFs of EditionPrepareHidForInputThreadMigration
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 */

__int64 EditionPrepareHidForInputThreadMigration()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx

  ResetPointerDevices(0LL);
  *(_QWORD *)(W32GetUserSessionState(v0) + 20000) = 0LL;
  UserSessionState = W32GetUserSessionState(v1);
  CTouchProcessor::CleanupManipulationThreadData(*(_QWORD *)(UserSessionState + 3256));
  v4 = W32GetUserSessionState(v3);
  CTouchProcessor::GenerateDeparturesForActivePointers(*(_QWORD *)(v4 + 3256), 0LL);
  *(_DWORD *)(W32GetUserSessionState(v5) + 20456) = 1;
  return CleanupSensorExplicitly(2LL);
}
