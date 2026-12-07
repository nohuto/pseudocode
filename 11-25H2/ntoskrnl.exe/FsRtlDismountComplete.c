/*
 * XREFs of FsRtlDismountComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FsRtlDismountComplete(PDEVICE_OBJECT DeviceObject, NTSTATUS DismountStatus)
{
  if ( DismountStatus >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
  }
}
