/*
 * XREFs of RaidQueryAcpiDsdStorageD3Property
 * Callers:
 *     NvmeAdapterInitializeD3Configuration
 *     RaidInitializeAdapter
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidQueryAcpiDsdSynchronous
 */

char __fastcall RaidQueryAcpiDsdStorageD3Property(PDEVICE_OBJECT DeviceObject, _DWORD *a2)
{
  char v4; // di
  __int64 v5; // r8
  _DWORD v7[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v8; // [rsp+3Ch] [rbp-CCh]
  int v9; // [rsp+40h] [rbp-C8h]
  int InputBuffer; // [rsp+50h] [rbp-B8h] BYREF
  GUID v11; // [rsp+54h] [rbp-B4h]
  int v12; // [rsp+64h] [rbp-A4h]
  char v13[136]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = -1;
  v4 = 0;
  memset_0(v7, 0, 0xC0uLL);
  InputBuffer = 1214866753;
  v11 = GUID_STORAGE_ACPI_DSD_D3_ENABLE;
  v12 = 16;
  strcpy(v13, "StorageD3Enable");
  if ( (int)RaidQueryAcpiDsdSynchronous(DeviceObject, &InputBuffer, v5, v7) >= 0
    && v7[0] == 1114596673
    && v7[2] == 1
    && !v8 )
  {
    v4 = 1;
    *a2 = v9;
  }
  return v4;
}
