/*
 * XREFs of PciAttemptPendingResetRequest @ 0x140058E04
 * Callers:
 *     PciDevice_QueryDeviceState @ 0x140079360 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     WPP_RECORDER_SF_sDD @ 0x140029954 (WPP_RECORDER_SF_sDD.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     PciAttemptDisconnectDevice @ 0x140058D7C (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x14005B204 (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1, __int64 a2)
{
  const char *v4; // rbp
  int v5; // eax
  const char *v6; // r8
  int v7; // eax
  int v8; // eax
  const char *v9; // rdx
  int updated; // esi
  int v11; // [rsp+20h] [rbp-28h]

  if ( *(_DWORD *)(a1 + 2256) == 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        4u,
        1u,
        0x21u,
        (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
    return 0LL;
  }
  v4 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v5 = *(_DWORD *)(a1 + 2256);
    if ( v5 == 1 )
    {
      v6 = "function level reset";
    }
    else
    {
      v6 = "secondary bus reset";
      if ( v5 != 2 )
        v6 = "power reset";
    }
    WPP_RECORDER_SF_sDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL), 4u, (__int64)v6, 0x22u, v11, v6);
  }
  LOBYTE(a2) = 1;
  PciSaveRestoreExpressPort(a1, a2);
  PciAttemptDisconnectDevice(a1);
  v7 = *(_DWORD *)(a1 + 2256);
  switch ( v7 )
  {
    case 1:
      v8 = PciFunctionLevelDeviceReset(a1);
LABEL_19:
      if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v9 = "function level reset";
        if ( *(_DWORD *)(a1 + 2256) != 1 )
          v9 = "secondary bus reset";
        WPP_RECORDER_SF_sDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          2u,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x23u,
          v11,
          v9);
      }
      break;
    case 2:
      v8 = PciSecondaryBusReset(a1);
      goto LABEL_19;
    case 4:
      v8 = PciBusAttemptPowerResetChildDevice(a1);
      goto LABEL_19;
  }
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    if ( *(_DWORD *)(a1 + 2256) != 1 )
      v4 = "secondary bus reset";
    WPP_RECORDER_SF_sDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL), 2u, (*(_DWORD *)(a1 + 36) >> 5) & 7, 0x24u, v11, v4);
  }
  PciSaveRestoreExpressPort(a1, 0LL);
  PciDevice_Delay(a1, 0LL);
  return (unsigned int)updated;
}
