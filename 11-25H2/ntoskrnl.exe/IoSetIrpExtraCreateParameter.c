/*
 * XREFs of IoSetIrpExtraCreateParameter
 * Callers:
 *     IopSymlinkAllocateAndAddECP
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoSetIrpExtraCreateParameter(PIRP Irp, struct _ECP_LIST *ExtraCreateParameter)
{
  if ( (Irp->Flags & 0x80u) == 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( Irp->UserBuffer )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Irp->UserBuffer = ExtraCreateParameter;
  ExtraCreateParameter->Flags |= 8u;
  return 0;
}
