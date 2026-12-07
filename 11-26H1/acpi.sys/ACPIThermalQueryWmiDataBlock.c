/*
 * XREFs of ACPIThermalQueryWmiDataBlock
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

NTSTATUS __fastcall ACPIThermalQueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8)
{
  __int64 DeviceExtension; // rax
  ULONG v12; // r9d
  NTSTATUS v13; // r8d
  __int64 v15; // r8
  __int64 v16; // xmm0_8

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  if ( a3 )
  {
    v13 = STATUS_WMI_GUID_NOT_FOUND;
    v12 = 0;
  }
  else
  {
    v12 = 76;
    if ( a7 >= 0x4C )
    {
      v15 = *(_QWORD *)(DeviceExtension + 200);
      *a6 = 76;
      *(_DWORD *)a8 = *(_DWORD *)v15;
      *(_DWORD *)(a8 + 4) = *(_DWORD *)(v15 + 4);
      *(_DWORD *)(a8 + 8) = *(_DWORD *)(v15 + 8);
      *(_DWORD *)(a8 + 12) = 0;
      *(_DWORD *)(a8 + 16) = *(_DWORD *)(v15 + 12) / 0x64u;
      *(_DWORD *)(a8 + 20) = *(_DWORD *)(v15 + 16);
      *(_DWORD *)(a8 + 24) = *(_DWORD *)(v15 + 20);
      *(_DWORD *)(a8 + 28) = *(_DWORD *)(v15 + 28);
      *(_DWORD *)(a8 + 32) = *(unsigned __int8 *)(v15 + 32);
      *(_OWORD *)(a8 + 36) = *(_OWORD *)(v15 + 36);
      *(_OWORD *)(a8 + 52) = *(_OWORD *)(v15 + 52);
      v16 = *(_QWORD *)(v15 + 68);
      v13 = 0;
      *(_QWORD *)(a8 + 68) = v16;
    }
    else
    {
      v13 = STATUS_BUFFER_TOO_SMALL;
    }
  }
  return WmiCompleteRequest(DeviceObject, Irp, v13, v12, 0);
}
