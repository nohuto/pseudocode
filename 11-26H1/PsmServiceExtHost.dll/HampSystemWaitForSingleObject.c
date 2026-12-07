/*
 * XREFs of ?HampSystemWaitForSingleObject@@YAJPEAXK@Z
 * Callers:
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampUtilActOnThreads@@YAJPEAXKKP6AJ000@Z0@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HampSystemWaitForSingleObject(void *a1)
{
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+18h] BYREF

  Timeout.QuadPart = 0LL;
  return NtWaitForSingleObject(a1, 0, &Timeout);
}
