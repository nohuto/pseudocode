/*
 * XREFs of PciWriteConfigRaw @ 0x14001AB24
 * Callers:
 *     PciSriovBusNumbersRaw @ 0x140016178 (PciSriovBusNumbersRaw.c)
 *     PciSetPowerStateRaw @ 0x1400162D4 (PciSetPowerStateRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x14001A954 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x14001AA14 (PciPreScanDisconnectDevice.c)
 *     PciWriteCommandRegisterRaw @ 0x1400215B0 (PciWriteCommandRegisterRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140025CA4 (PciDisableBridgeARIRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140025DF4 (PciTryEnableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x140025F44 (PciWriteBusNumsRaw.c)
 *     PciPreScanReconnectDevice @ 0x14002FE04 (PciPreScanReconnectDevice.c)
 * Callees:
 *     PciFindCfgAccessLog @ 0x140007C50 (PciFindCfgAccessLog.c)
 *     PciCfgAccessLog @ 0x140007D30 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x140007F70 (PciCfgCaptureDataBufferForLog.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        ULONG_PTR BugCheckParameter3,
        unsigned int a6)
{
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r15d
  __int64 v13; // r10
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+64h] [rbp+Ch]

  PciFindCfgAccessLog((unsigned __int16)(a2 >> 8), a2, a3 & 0x1F, (unsigned __int8)a3 >> 5);
  v10 = a6;
  v11 = PciCfgCaptureDataBufferForLog(a4, a6);
  v12 = BugCheckParameter3;
  v16 = -1;
  v17 = 0;
  a6 = v11;
  PciCfgAccessLog(v13, 2, BugCheckParameter3, v10, (int *)&a6, retaddr, &v16);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(a1 + 40))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4,
             v12,
             v10);
  if ( (_DWORD)result != v10 )
    KeBugCheckEx(0xC0u, a2, a3, v12, 0LL);
  return result;
}
