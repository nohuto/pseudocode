/*
 * XREFs of HidpQueryWmiDataBlock @ 0x1800407D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x180018FE4 (HidpCheckRemoteWakeEnabled.c)
 */

NTSTATUS __fastcall HidpQueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        _BYTE *a8)
{
  ULONG v9; // edi
  _BYTE *DeviceExtension; // rcx
  NTSTATUS v12; // r8d

  v9 = 0;
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( DeviceExtension[24] )
  {
    if ( !a3 )
    {
      if ( !a4 && a5 == 1 )
      {
        v9 = 1;
        if ( a7 )
        {
          *a8 = HidpCheckRemoteWakeEnabled((__int64)(DeviceExtension + 32));
          goto LABEL_7;
        }
LABEL_10:
        v12 = -1073741789;
        return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
      }
LABEL_11:
      v12 = -1073741808;
      return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
    }
LABEL_9:
    v12 = -1073741163;
    return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
  }
  if ( a3 )
    goto LABEL_9;
  if ( a4 || a5 != 1 )
    goto LABEL_11;
  v9 = 1;
  if ( !a7 )
    goto LABEL_10;
  *a8 = (*((_DWORD *)DeviceExtension + 447) & 8) != 0;
LABEL_7:
  v12 = 0;
  *a6 = 1;
  return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
}
