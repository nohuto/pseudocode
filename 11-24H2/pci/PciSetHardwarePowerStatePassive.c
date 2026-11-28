/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x14007796C
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x14000FC50 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciSetHardwarePowerStateReset @ 0x140020FD8 (PciSetHardwarePowerStateReset.c)
 *     PciSetHardwarePowerStateLogError @ 0x140027908 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // ebp
  __int16 v8; // ax
  int v9; // r8d
  __int64 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int16 v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  v13 = 0;
  v14 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      6u,
      0x24u,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v6 = PciSetHardwarePowerStatePreamble(v5, a2, &v13);
  if ( v6 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v6;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1372) != a2 )
    {
      if ( PciKsrShutdown
        && a2 != 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing )
      {
        LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
        LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
        LODWORD(v10) = *(_DWORD *)(a1 + 32);
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          3u,
          9u,
          0x25u,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          v10,
          v11,
          v12,
          *(unsigned __int16 *)(a1 + 40),
          *(unsigned __int16 *)(a1 + 42));
      }
      v8 = v13;
      v9 = *(unsigned __int8 *)(a1 + 55);
      *(_BYTE *)(a1 + 1556) = 100;
      v13 = v8 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, v9 + 4, 2u);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&v14);
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
}
