/*
 * XREFs of Crashdump_UsbDevice_SuspendPort
 * Callers:
 *     Crashdump_Cleanup
 * Callees:
 *     Crashdump_Endpoint_SendControlTransfer
 *     Crashdump_UsbDevice_ChangePortFeature
 *     Crashdump_UsbDevice_GetPortType
 */

__int64 __fastcall Crashdump_UsbDevice_SuspendPort(_QWORD *a1, int a2)
{
  int PortType; // ebx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF
  char v10; // [rsp+44h] [rbp+1Ch]
  char v11; // [rsp+45h] [rbp+1Dh]
  __int16 v12; // [rsp+46h] [rbp+1Eh]

  v9 = 0;
  PortType = Crashdump_UsbDevice_GetPortType(a1, a2, &v9);
  if ( PortType >= 0 )
  {
    if ( v9 == 20 )
    {
      v5 = Crashdump_UsbDevice_ChangePortFeature((__int64)a1, a2, 2, 3u);
      PortType = v5;
      if ( v5 < 0 )
      {
        DbgPrintEx(
          0x93u,
          1u,
          "XHCIDUMP: Crashdump_UsbDevice_SuspendPort: Crashdump_UsbDevice_ChangePortFeature failed with 0x%X\n",
          (unsigned int)v5);
      }
    }
    else
    {
      v6 = a1[15];
      v9 = 328483;
      v12 = 0;
      v10 = a2;
      v11 = 3;
      v7 = Crashdump_Endpoint_SendControlTransfer(v6, &v9, 0, 0LL);
      PortType = v7;
      if ( v7 < 0 )
      {
        DbgPrintEx(
          0x93u,
          1u,
          "XHCIDUMP: Crashdump_UsbDevice_SuspendPort: Crashdump_UsbDevice_SendControlTransfer failed with 0x%X\n",
          (unsigned int)v7);
      }
    }
  }
  return (unsigned int)PortType;
}
