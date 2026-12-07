/*
 * XREFs of Register_IsVendorMmioOffsetAccessible
 * Callers:
 *     Controller_ClearHSIIWorkaround
 *     Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 *     Controller_SetHSIIWorkaround
 *     Register_D0Entry
 *     Register_ParseCapabilityRegister
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     Register_UpdateKBLUSB2PMCTRLRegister
 *     RootHub_Usb4TunnelState
 * Callees:
 *     Feature_3964295483__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_DD
 */

char __fastcall Register_IsVendorMmioOffsetAccessible(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  char v11[4]; // [rsp+28h] [rbp-20h]
  char v12[4]; // [rsp+30h] [rbp-18h]

  v3 = a3;
  v5 = a2;
  if ( !(unsigned int)Feature_3964295483__private_IsEnabledDeviceUsageNoInline() )
  {
    return 1;
  }
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(unsigned int *)(a1 + 20);
  if ( v6 )
  {
    if ( (_DWORD)v7 )
    {
      v8 = *(_QWORD *)(a1 + 24);
      if ( ((v6 + v7 - 1) | 0xFFF) + 1 >= v6 )
      {
        v8 = ((v6 + v7 - 1) | 0xFFF) + 1;
      }
      v9 = v8 - v6;
      if ( v5 < v9 && v3 <= v9 - (unsigned int)v5 )
      {
        return 1;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)v11 = v5;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      0x16u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_DWORD *)v11,
      *(_DWORD *)v12);
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    *(_DWORD *)(a1 + 20),
    v5,
    (__int64)"Vendor MMIO offset is outside mapped register space");
  return 0;
}
