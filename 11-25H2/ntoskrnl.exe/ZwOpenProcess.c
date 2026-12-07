/*
 * XREFs of ZwOpenProcess
 * Callers:
 *     BiLogFileOwnerProcess
 *     DifZwOpenProcessWrapper
 *     EtwpNotifyProcessTracingChange
 *     SepRmLsaConnectRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenProcess(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PCLIENT_ID ClientId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
