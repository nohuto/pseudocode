/*
 * XREFs of KiIsThreadStateControlledByProcessor
 * Callers:
 *     ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiStartRescheduleContext
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

char __fastcall KiIsThreadStateControlledByProcessor(_KTHREAD *a1, struct _KPRCB *a2)
{
  int v2; // r8d
  char result; // al
  int v4; // edx

  v2 = a1->WaitBlockFill6[68];
  if ( a1->NextProcessor != a2->Number )
  {
    return 0;
  }
  result = 1;
  if ( v2 != 2 && v2 != 3 )
  {
    if ( v2 != 5 )
    {
      return 0;
    }
    v4 = a1->WaitRegister.Flags & 7;
    if ( (unsigned __int8)(v4 - 3) <= 3u || (_BYTE)v4 == 1 )
    {
      return 0;
    }
  }
  return result;
}
