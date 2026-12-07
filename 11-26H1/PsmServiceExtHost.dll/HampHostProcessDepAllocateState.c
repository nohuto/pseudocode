/*
 * XREFs of ?HampHostProcessDepAllocateState@@YAJPEAU_HAM_HOST_PROCESS_DEPENDENCY@@KK@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 */

NTSTATUS __fastcall HampHostProcessDepAllocateState(PVOID Context, unsigned int a2, unsigned int a3)
{
  NTSTATUS result; // eax

  result = RmpSystemOpenProcess((void **)Context + 8, 0x100000u, a2);
  if ( result >= 0 )
  {
    result = RmpSystemOpenProcess((void **)Context + 9, 0x100000u, a3);
    if ( result >= 0 )
    {
      result = TpAllocWait((PTP_WAIT *)Context + 10, HampHostDepProcessExitCallback, Context, 0LL);
      if ( result >= 0 )
      {
        result = TpAllocWait((PTP_WAIT *)Context + 11, HampHostDepProcessExitCallback, Context, 0LL);
        if ( result >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return result;
}
