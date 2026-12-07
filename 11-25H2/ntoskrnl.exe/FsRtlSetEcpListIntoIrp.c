/*
 * XREFs of FsRtlSetEcpListIntoIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlSetEcpListIntoIrp(PIRP Irp, PECP_LIST EcpList)
{
  NTSTATUS result; // eax

  if ( (Irp->Flags & 0x80u) == 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  result = 0;
  if ( Irp->UserBuffer )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Irp->UserBuffer = EcpList;
  EcpList->Flags |= 8u;
  return result;
}
