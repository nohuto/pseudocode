/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x14001BA2C
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029D48 (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 *     PciBridgeSpreadExtraResources @ 0x140059054 (PciBridgeSpreadExtraResources.c)
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x14006488C (PciRcecQueryHwInformation.c)
 *     PciIsExternalFacingPort @ 0x140067994 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x14007D138 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x140083844 (PciIsHotplugInD3Supported.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
