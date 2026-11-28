/*
 * XREFs of PciConnectDevice @ 0x140009728
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BA8 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1400087C8 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciEnableSriovDecodes @ 0x14003276C (PciEnableSriovDecodes.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  int v1; // eax
  char v3; // al
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // edx
  __int16 v7; // [rsp+60h] [rbp+8h] BYREF
  __int16 v8; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1712);
  v7 = 0;
  if ( (v1 & 0x4000) != 0 )
    return;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v6,
      6,
      13,
      (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  PciReadDeviceConfig(a1, &v7, 4LL, 2LL);
  v7 = v7 & 0xFFF8 | *(_WORD *)(a1 + 66) & *(_WORD *)(a1 + 68) & 7 | 0x400;
  PciWriteDeviceConfig(a1, &v7, 4LL, 2LL);
  *(_WORD *)(a1 + 70) = 0;
  v8 = -1792;
  PciWriteDeviceConfig(a1, &v8, 6LL, 2LL);
  if ( (*(_DWORD *)(a1 + 1712) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, &v7, 4LL, 2LL);
  v3 = *(_BYTE *)(a1 + 52);
  if ( v3 == 1 )
  {
    v5 = 30LL;
LABEL_18:
    PciWriteDeviceConfig(a1, &v8, v5, 2LL);
    goto LABEL_10;
  }
  if ( v3 == 2 )
  {
    v5 = 22LL;
    goto LABEL_18;
  }
LABEL_10:
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 414) )
      PciEnableSriovDecodes(a1);
    if ( (v7 & 4) != 0 )
      ExpressPortObffEnable(*(int **)(a1 + 216));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x400uLL);
}
