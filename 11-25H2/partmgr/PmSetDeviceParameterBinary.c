/*
 * XREFs of PmSetDeviceParameterBinary @ 0x140029990
 * Callers:
 *     PmGetSnapshotData @ 0x140004BCC (PmGetSnapshotData.c)
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmGetPartitionAttributesMbr @ 0x140005C8C (PmGetPartitionAttributesMbr.c)
 *     PmSetPartitionAttributesMbr @ 0x140007338 (PmSetPartitionAttributesMbr.c)
 * Callees:
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140029A28 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmSetDeviceParameterBinary(struct _DEVICE_EXTENSION *a1, const WCHAR *a2, void *a3, ULONG a4)
{
  NTSTATUS v7; // edi
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF

  Handle = 0LL;
  v7 = PmOpenDeviceParameter(a1, &Handle);
  if ( v7 >= 0 )
    v7 = RtlWriteRegistryValue(0x40000000u, (PCWSTR)Handle, a2, 3u, a3, a4);
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v7;
}
