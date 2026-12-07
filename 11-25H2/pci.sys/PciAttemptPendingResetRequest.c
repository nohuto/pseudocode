/*
 * XREFs of PciAttemptPendingResetRequest
 * Callers:
 *     PciDevice_QueryDeviceState
 * Callees:
 *     PciAttemptDisconnectDevice
 *     PciBusAttemptPowerResetChildDevice
 *     PciDevice_Delay
 *     PciFunctionLevelDeviceReset
 *     PciSaveRestoreExpressPort
 *     PciSecondaryBusReset
 *     PciUpdateHardware
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_sDD
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1)
{
  const char *v3; // rbp
  int v4; // eax
  const char *v5; // r8
  int v6; // eax
  int v7; // eax
  const char *v8; // rdx
  int updated; // esi
  int v10; // [rsp+20h] [rbp-28h]

  if ( *(_DWORD *)(a1 + 2256) == 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        4u,
        1u,
        0x21u,
        (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
    }
    return 0LL;
  }
  v3 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v4 = *(_DWORD *)(a1 + 2256);
    if ( v4 == 1 )
    {
      v5 = "function level reset";
    }
    else
    {
      v5 = "secondary bus reset";
      if ( v4 != 2 )
      {
        v5 = "power reset";
      }
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL), 4u, (__int64)v5, 0x22u, v10, v5);
  }
  PciSaveRestoreExpressPort(a1, 1);
  PciAttemptDisconnectDevice(a1);
  v6 = *(_DWORD *)(a1 + 2256);
  switch ( v6 )
  {
    case 1:
      v7 = PciFunctionLevelDeviceReset(a1);
LABEL_19:
      if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v8 = "function level reset";
        if ( *(_DWORD *)(a1 + 2256) != 1 )
        {
          v8 = "secondary bus reset";
        }
        WPP_RECORDER_SF_sDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          2u,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x23u,
          v10,
          v8);
      }
      break;
    case 2:
      v7 = PciSecondaryBusReset(a1);
      goto LABEL_19;
    case 4:
      v7 = PciBusAttemptPowerResetChildDevice(a1);
      goto LABEL_19;
  }
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    if ( *(_DWORD *)(a1 + 2256) != 1 )
    {
      v3 = "secondary bus reset";
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL), 2u, (*(_DWORD *)(a1 + 36) >> 5) & 7, 0x24u, v10, v3);
  }
  PciSaveRestoreExpressPort(a1, 0);
  PciDevice_Delay(a1, 0);
  return (unsigned int)updated;
}
