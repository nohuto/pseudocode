/*
 * XREFs of DelayedLogInErrorLog
 * Callers:
 *     <none>
 * Callees:
 *     LogInErrorLog
 */

void __fastcall DelayedLogInErrorLog(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LogInErrorLog(*(_BYTE *)Context, *((_DWORD *)Context + 1), *((_DWORD *)Context + 2));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 2));
  ExFreePoolWithTag(Context, 0);
}
