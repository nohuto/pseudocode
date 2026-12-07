/*
 * XREFs of EditionPrepareHidForInputThreadMigration
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 */

__int64 __fastcall EditionPrepareHidForInputThreadMigration(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  ResetPointerDevices(0LL, a2);
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20000) = 0LL;
  UserSessionState = W32GetUserSessionState(v5, v4);
  CTouchProcessor::CleanupManipulationThreadData(*(_QWORD *)(UserSessionState + 3256));
  v9 = W32GetUserSessionState(v8, v7);
  CTouchProcessor::GenerateDeparturesForActivePointers(*(_QWORD *)(v9 + 3256), 0LL);
  *(_DWORD *)(W32GetUserSessionState(v11, v10) + 20456) = 1;
  return CleanupSensorExplicitly(2LL);
}
