/*
 * XREFs of PnpDeviceCompletionRequestDestroyWorkItem
 * Callers:
 *     IopProcessWorkItem
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeWorkItem
 *     PnpDisableWatchdog
 */

void __fastcall PnpDeviceCompletionRequestDestroyWorkItem(__int64 a1, _QWORD *a2, _IO_WORKITEM *a3)
{
  __int64 v3; // rcx

  v3 = a2[8];
  if ( v3 )
  {
    PnpDisableWatchdog(v3);
    a2[8] = 0LL;
  }
  IoFreeWorkItem(a3);
  ExFreePoolWithTag(a2, '1pnP');
}
