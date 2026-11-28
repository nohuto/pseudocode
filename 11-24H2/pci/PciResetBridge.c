/*
 * XREFs of PciResetBridge @ 0x1400265F8
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 */

__int64 __fastcall PciResetBridge(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      5u,
      6u,
      0x10u,
      (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
}
