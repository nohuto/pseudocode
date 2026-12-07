/*
 * XREFs of MonitorAPIProcessTerminating
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPhysicalMonitorsOwnedByProcess@CMonitorAPI@@QEAAXPEAX@Z
 */

void __fastcall MonitorAPIProcessTerminating(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2);
  CMonitorAPI::DestroyPhysicalMonitorsOwnedByProcess(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1);
}
