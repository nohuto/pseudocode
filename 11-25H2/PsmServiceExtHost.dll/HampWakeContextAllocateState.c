/*
 * XREFs of ?HampWakeContextAllocateState@@YAJPEAU_HAM_HOST_WAKE_CONTEXT@@PEAX@Z
 * Callers:
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HampWakeContextAllocateState(PVOID Context, void *a2)
{
  NTSTATUS result; // eax

  result = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             a2,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (PHANDLE)Context + 14,
             0,
             0,
             2u);
  if ( result >= 0 )
  {
    result = TpAllocWork(
               (PTP_WORK *)Context + 12,
               HampWakeContextWorker,
               Context,
               (PTP_CALLBACK_ENVIRON)(**((_QWORD **)Context + 7) + 976LL));
    if ( result >= 0 )
    {
      result = TpAllocTimer(
                 (PTP_TIMER *)Context + 13,
                 HampWakeContextTimerCallback,
                 Context,
                 (PTP_CALLBACK_ENVIRON)(**((_QWORD **)Context + 7) + 976LL));
      if ( result >= 0 )
      {
        return 0;
      }
    }
  }
  return result;
}
