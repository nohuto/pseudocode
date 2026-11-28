/*
 * XREFs of PciReadConfigRaw @ 0x140007AB0
 * Callers:
 *     PciIsDevicePresentRaw @ 0x140005C74 (PciIsDevicePresentRaw.c)
 *     PciSriovBusNumbersRaw @ 0x140016178 (PciSriovBusNumbersRaw.c)
 *     PciSetPowerStateRaw @ 0x1400162D4 (PciSetPowerStateRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1400164BC (PciFindExtCapOffsetRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x14001A954 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x14001AA14 (PciPreScanDisconnectDevice.c)
 *     PciReadHeaderTypeRaw @ 0x14001BBE0 (PciReadHeaderTypeRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x14001C2D4 (PciReadExpressDeviceTypeRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x14001C318 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsUnconfiguredBridge @ 0x14001CE34 (PciIsUnconfiguredBridge.c)
 *     PciIsDeviceMultifunction @ 0x1400209BC (PciIsDeviceMultifunction.c)
 *     PciReadBusNumsRaw @ 0x140020B24 (PciReadBusNumsRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x140020E14 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1400215E0 (PciIsDeviceSlotImplementedRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140025CA4 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x140025D40 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x140025D7C (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140025DF4 (PciTryEnableBridgeARIRaw.c)
 *     PciPreScanIsDeviceCritical @ 0x14004F4BC (PciPreScanIsDeviceCritical.c)
 *     PciPreScanProbeDeviceBars @ 0x14007F08C (PciPreScanProbeDeviceBars.c)
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindCfgAccessLog @ 0x140007C50 (PciFindCfgAccessLog.c)
 *     PciCfgAccessLog @ 0x140007D30 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x140007F70 (PciCfgCaptureDataBufferForLog.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  unsigned int v6; // esi
  __int64 CfgAccessLog; // rdi
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rbp
  __int64 result; // rax
  int v14; // r12d
  __int64 v15; // rdx
  _DWORD *v16; // r8
  int v17; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+44h] [rbp-44h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v20; // [rsp+90h] [rbp+8h]
  KIRQL v22; // [rsp+B8h] [rbp+30h]

  v18 = 0;
  v6 = -1;
  CfgAccessLog = 0LL;
  v11 = a3;
  v12 = a2;
  v17 = -1;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    CfgAccessLog = PciFindCfgAccessLog(
                     (unsigned __int16)(a2 >> 8),
                     (unsigned __int8)a2,
                     a3 & 0x1F,
                     (unsigned __int8)a3 >> 5);
    PciCfgAccessLog(
      CfgAccessLog,
      3,
      (unsigned __int16)BugCheckParameter3,
      (unsigned __int16)a6,
      0LL,
      retaddr,
      (__int64)&v17);
    v6 = v17;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v12,
             (unsigned int)v11,
             a4,
             BugCheckParameter3,
             a6);
  v14 = result;
  if ( CfgAccessLog && v6 != -1 )
  {
    v20 = PciCfgCaptureDataBufferForLog(a4, (unsigned int)result);
    v22 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(CfgAccessLog + 8));
    v15 = (unsigned int)(*(_DWORD *)(CfgAccessLog + 36) - v18);
    if ( (unsigned int)v15 <= PciCfgAccessLogSize )
    {
      v15 = v6;
      v16 = (_DWORD *)(*(_QWORD *)(CfgAccessLog + 40) + 48LL * v6);
      *v16 |= 4u;
      v16[4] = v20;
    }
    LOBYTE(v15) = v22;
    result = PciReleaseSpinLockAtHighLevel(CfgAccessLog + 8, v15);
  }
  if ( v14 != a6 )
    KeBugCheckEx(0xC0u, v12, v11, BugCheckParameter3, 1uLL);
  return result;
}
