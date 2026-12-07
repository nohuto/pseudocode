/*
 * XREFs of PnpDeviceCompletionRequestDestroyWorkItem
 * Callers:
 *     IopProcessWorkItem
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeWorkItem
 *     PnpDisableWatchdog
 */

void __fastcall PnpDeviceCompletionRequestDestroyWorkItem(PVOID IoObject, _QWORD *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v3; // rcx

  v3 = Context[8];
  if ( v3 )
  {
    PnpDisableWatchdog(v3);
    Context[8] = 0LL;
  }
  IoFreeWorkItem(IoWorkItem);
  ExFreePoolWithTag(Context, '1pnP');
}
