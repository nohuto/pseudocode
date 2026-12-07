/*
 * XREFs of IoClearFsTrackOffsetState
 * Callers:
 *     <none>
 * Callees:
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 */

NTSTATUS IoClearFsTrackOffsetState(PIRP Irp)
{
  __int64 v1; // r8
  int v2; // edx
  __int64 v3; // r9

  if ( !IopIrpHasExtensionType((__int64)Irp, 5u, v1, Irp) )
  {
    return STATUS_NOT_FOUND;
  }
  IopFreeIrpExtension(v3, v2, 0);
  return 0;
}
