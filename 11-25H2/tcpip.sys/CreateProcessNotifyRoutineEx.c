/*
 * XREFs of CreateProcessNotifyRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     WfpCreateProcessNotifyRoutine
 *     WfpExitProcessNotifyRoutine
 */

void __fastcall CreateProcessNotifyRoutineEx(_KPROCESS *a1, __int64 a2, __int64 a3)
{
  if ( a3 )
  {
    WfpCreateProcessNotifyRoutine(a1, a2, a3);
  }
  else
  {
    WfpExitProcessNotifyRoutine(a1);
  }
}
