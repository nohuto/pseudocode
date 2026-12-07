/*
 * XREFs of Crashdump_ResetDevice
 * Callers:
 *     <none>
 * Callees:
 *     Crashdump_Register_ResetPort
 *     Crashdump_UsbDevice_GetPortType
 *     Crashdump_UsbDevice_ReConfigureOnPortReset
 *     Crashdump_UsbDevice_ResetPort
 */

__int64 __fastcall Crashdump_ResetDevice(__int64 a1)
{
  bool v2; // zf
  int PortType; // edi
  int v4; // edx
  int v5; // ebp
  _QWORD *v6; // r14
  int v7; // esi
  int v8; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_ResetDevice: begin\n");
  v2 = *(_BYTE *)(a1 + 626) == 0;
  v10 = 0;
  if ( v2 )
  {
    v4 = *(_DWORD *)(a1 + 536);
    *(_BYTE *)(a1 + 625) = 0;
    v5 = *(_DWORD *)(a1 + 4LL * (unsigned int)(v4 - 1) + 544);
    if ( v4 == 1 )
    {
      v7 = *(_DWORD *)(a1 + 528);
      v8 = Crashdump_Register_ResetPort(a1, v5, v7);
    }
    else
    {
      v6 = (_QWORD *)(*(_QWORD *)(a1 + 568) + 376LL * (unsigned int)(v4 - 2));
      PortType = Crashdump_UsbDevice_GetPortType(v6, v5, &v10);
      if ( PortType < 0 )
      {
        goto LABEL_9;
      }
      v7 = v10;
      v8 = Crashdump_UsbDevice_ResetPort(v6, v5, v10);
    }
    PortType = v8;
    if ( v8 >= 0 )
    {
      PortType = Crashdump_UsbDevice_ReConfigureOnPortReset(*(_QWORD *)(a1 + 576), v7);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 626) = 0;
    PortType = 0;
  }
LABEL_9:
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_ResetDevice: end 0x%X\n", PortType);
  return (unsigned int)PortType;
}
