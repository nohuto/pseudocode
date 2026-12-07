/*
 * XREFs of PoFxRegisterCrashdumpDevice
 * Callers:
 *     <none>
 * Callees:
 *     PopPluginRegisterCrashdumpDevice
 */

NTSTATUS PoFxRegisterCrashdumpDevice(POHANDLE Handle)
{
  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *((_QWORD *)Handle + 8) )
  {
    return PopPluginRegisterCrashdumpDevice(*((_QWORD *)Handle + 8), *((_QWORD *)Handle + 9), (__int64)Handle);
  }
  return STATUS_NOT_SUPPORTED;
}
