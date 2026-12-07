/*
 * XREFs of McGenEventRegisterContext_EtwRegister_0
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegisterContext_EtwRegister_0()
{
  if ( NtfsLog_Context )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return EtwRegister(
             &NtfsLog_ControlGuid,
             (PETWENABLECALLBACK)McGenControlCallbackV2,
             &NtfsLog_Context,
             &NtfsLog_Context);
  }
}
