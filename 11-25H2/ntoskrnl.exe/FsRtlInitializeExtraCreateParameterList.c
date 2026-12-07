/*
 * XREFs of FsRtlInitializeExtraCreateParameterList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlInitializeExtraCreateParameterList(PECP_LIST EcpList)
{
  NTSTATUS result; // eax

  if ( !EcpList )
  {
    return STATUS_INVALID_PARAMETER;
  }
  EcpList->EcpList.Blink = &EcpList->EcpList;
  EcpList->EcpList.Flink = &EcpList->EcpList;
  result = 0;
  EcpList->Flags = 0;
  EcpList->Signature = 1282433861;
  return result;
}
