/*
 * XREFs of ?RmpMemoryMonitorCheckPeriod@@YAEKK@Z
 * Callers:
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     <none>
 */

bool __fastcall RmpMemoryMonitorCheckPeriod(DWORD a1, int a2)
{
  return GetTickCount() - a2 >= a1;
}
