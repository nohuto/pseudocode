/*
 * XREFs of USBPORT_WmiLogEvent @ 0x18002E504
 * Callers:
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORTSVC_CompleteTransfer @ 0x18000FD90 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_FdoSystemPowerState @ 0x180035FA8 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PowerUpPhase2 @ 0x180037460 (USBPORT_PowerUpPhase2.c)
 * Callees:
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 USBPORT_WmiLogEvent(unsigned __int8 a1, __int128 *a2, __int64 a3, int a4, char *Format, ...)
{
  int v5; // edi
  unsigned int v9; // ebx
  __int128 v10; // xmm0
  _BYTE v12[1044]; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+447h] [rbp+347h]
  _WORD WnodeEventItem[2]; // [rsp+450h] [rbp+350h] BYREF
  __int128 v15; // [rsp+454h] [rbp+354h]
  _BYTE v16[40]; // [rsp+464h] [rbp+364h] BYREF
  int v17; // [rsp+48Ch] [rbp+38Ch]
  va_list va; // [rsp+508h] [rbp+408h] BYREF

  va_start(va, Format);
  v5 = a1;
  v17 = 0;
  WnodeEventItem[1] = 0;
  v15 = 0LL;
  v9 = -1073741823;
  memset(v16, 0, sizeof(v16));
  memset(v12, 0, sizeof(v12));
  if ( (unsigned int)_vsnprintf(&v12[24], 0x3FFuLL, Format, va) > 0x3FE )
    v13 = 0;
  if ( UsbportWmiTraceEnable && UsbportWmiLoggerHandle )
  {
    v10 = *a2;
    *(_QWORD *)((char *)&v15 + 4) = UsbportWmiLoggerHandle;
    *(_QWORD *)&v16[28] = v12;
    *(_QWORD *)&v12[8] = a3;
    WnodeEventItem[0] = 64;
    *(_DWORD *)&v12[16] = a4;
    *(_DWORD *)v12 = v5;
    *(_DWORD *)&v12[20] = 0;
    *(_DWORD *)&v16[36] = 1048;
    *(_DWORD *)&v16[24] = 1179648;
    LOBYTE(v15) = v5;
    *(_OWORD *)&v16[4] = v10;
    return (unsigned int)IoWMIWriteEvent(WnodeEventItem);
  }
  return v9;
}
