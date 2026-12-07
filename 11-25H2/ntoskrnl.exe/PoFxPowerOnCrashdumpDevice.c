/*
 * XREFs of PoFxPowerOnCrashdumpDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS PoFxPowerOnCrashdumpDevice(POHANDLE Handle, PVOID Context)
{
  NTSTATUS v2; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !*((_QWORD *)Handle + 79) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v5[0] = *((_QWORD *)Handle + 9);
  v5[1] = Context;
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)v5) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return v2;
}
