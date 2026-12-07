/*
 * XREFs of IsNvmeFirmwareActivateWithoutResetEnabled
 * Callers:
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareActivateIoctlCompletion
 * Callees:
 *     <none>
 */

bool __fastcall IsNvmeFirmwareActivateWithoutResetEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rax

  v1 = *(_QWORD *)(a1 + 592);
  v2 = 0;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 260) & 0x10) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 1048);
      if ( v3 )
      {
        return (*(_BYTE *)(v3 + 24) & 0x20) == 0;
      }
    }
  }
  return v2;
}
