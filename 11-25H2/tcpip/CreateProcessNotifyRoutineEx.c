/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x14003EE00
 * Callers:
 *     <none>
 * Callees:
 *     WfpExitProcessNotifyRoutine @ 0x14003ED70 (WfpExitProcessNotifyRoutine.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(struct _KPROCESS *a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    return WfpCreateProcessNotifyRoutine(a1);
  else
    return WfpExitProcessNotifyRoutine(a1);
}
