/*
 * XREFs of PciReadConfigRaw
 * Callers:
 *     PciDisableBridgeARIRaw
 *     PciFindCapOffsetRaw
 *     PciFindExtCapOffsetRaw
 *     PciFindIntelTbVsecCallback
 *     PciIsDeviceHotplugCapableRaw
 *     PciIsDeviceMultifunction
 *     PciIsDevicePresentRaw
 *     PciIsDeviceSlotImplementedRaw
 *     PciIsDeviceThunderboltRaw
 *     PciIsUnconfiguredBridge
 *     PciPreScanDisconnectDevice
 *     PciPreScanIsDeviceCritical
 *     PciPreScanProbeDeviceBars
 *     PciPreScanSubtree
 *     PciProbeConfigRegistersRaw
 *     PciReadBusNumsRaw
 *     PciReadExpressDeviceTypeRaw
 *     PciReadHeaderTypeRaw
 *     PciReadNextARIFunctionRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciTryEnableBridgeARIRaw
 * Callees:
 *     _guard_dispatch_icall
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciFindCfgAccessLog
 *     PciReleaseSpinLockAtHighLevel
 */

void __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  unsigned int v6; // esi
  __int64 CfgAccessLog; // rdi
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rbp
  unsigned int v13; // eax
  unsigned int v14; // r12d
  _DWORD *v15; // r8
  unsigned int v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-44h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v19; // [rsp+90h] [rbp+8h]
  KIRQL v21; // [rsp+B8h] [rbp+30h]

  v17 = 0;
  v6 = -1;
  CfgAccessLog = 0LL;
  v11 = a3;
  v12 = a2;
  v16 = -1;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    CfgAccessLog = PciFindCfgAccessLog((unsigned __int16)(a2 >> 8), a2, a3 & 0x1F, (unsigned __int8)a3 >> 5);
    PciCfgAccessLog(CfgAccessLog, 3, BugCheckParameter3, a6, 0LL, retaddr, &v16);
    v6 = v16;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          (unsigned int)v12,
          (unsigned int)v11,
          a4,
          BugCheckParameter3,
          a6);
  v14 = v13;
  if ( CfgAccessLog && v6 != -1 )
  {
    v19 = PciCfgCaptureDataBufferForLog(a4, v13);
    v21 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(CfgAccessLog + 8));
    if ( *(_DWORD *)(CfgAccessLog + 36) - v17 <= (unsigned int)PciCfgAccessLogSize )
    {
      v15 = (_DWORD *)(*(_QWORD *)(CfgAccessLog + 40) + 48LL * v6);
      *v15 |= 4u;
      v15[4] = v19;
    }
    PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(CfgAccessLog + 8), v21);
  }
  if ( v14 != a6 )
  {
    KeBugCheckEx(0xC0u, v12, v11, BugCheckParameter3, 1uLL);
  }
}
