/*
 * XREFs of Controller_SetRunStopBitDuringRecovery
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_GetExtendedTBCEnable
 *     Register_GetExtendedTBCTRBStatusEnable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddL
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

void __fastcall Controller_SetRunStopBitDuringRecovery(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rsi
  unsigned int v4; // edx
  const char *v5; // r9
  char v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r11
  bool ExtendedTBCTRBStatusEnable; // al
  int v11; // r9d
  unsigned int v12; // edi
  __int64 v13; // r11
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  int v16; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(unsigned int **)(v2 + 32);
  if ( (XilRegister_ReadUlong(v2, v3 + 1) & 1) != 0 )
  {
    XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v3);
    Register_GetExtendedTBCEnable(*(_QWORD *)(a1 + 88));
    LOBYTE(v7) = -v6;
    ExtendedTBCTRBStatusEnable = Register_GetExtendedTBCTRBStatusEnable(v9, v8, v7);
    v12 = v11 & 0xFFFF7FFF | (ExtendedTBCTRBStatusEnable ? 0x8000 : 0);
    XilRegister_WriteUlong(v13, v3, v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = (v12 >> 15) & 1;
      v15 = (v12 >> 14) & 1;
      v14 = (v12 >> 13) & 1;
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0x8Au,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v14,
        v15,
        v16);
    }
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v4 = 0;
    }
    v5 = "Controller power-on sequence recovery setting RunStop bit was successfully done";
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 3u, 4u, 0x89u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v4 = 0;
    }
    v5 = "Controller power-on sequence recovery was skipped due to HcHalted bit not set";
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v4, 0, (__int64)v5);
}
