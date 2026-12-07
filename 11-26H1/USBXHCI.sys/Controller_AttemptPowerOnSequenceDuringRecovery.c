/*
 * XREFs of Controller_AttemptPowerOnSequenceDuringRecovery
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_StopControllerDuringRecovery
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_Initialize
 *     Interrupter_InterrupterRegisterIntialize
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_D0Entry
 *     Register_D0EntryPreRestoreState
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilCommand_Initialize
 *     XilDeviceSlot_Initialize
 *     XilRegister_ReadUlong
 */

void __fastcall Controller_AttemptPowerOnSequenceDuringRecovery(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebp
  unsigned int v4; // edi
  unsigned int v5; // edx
  const char *v6; // r9
  PVOID *v7; // r15
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  int v12; // ebp
  int v13; // eax
  int v14; // eax
  __int64 v15; // [rsp+28h] [rbp-40h]

  v2 = a2;
  if ( (XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 4LL)) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0x8Eu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v2);
    }
    v7 = (PVOID *)(a1 + 72);
    if ( (_BYTE)v2 )
    {
      Register_D0EntryPreRestoreState(*(_QWORD *)(a1 + 88));
    }
    else
    {
      Interrupter_Initialize(*(_QWORD *)(a1 + 128));
    }
    Interrupter_InterrupterRegisterIntialize(*(_QWORD *)(a1 + 128));
    v8 = XilDeviceSlot_Initialize(*(_QWORD *)(a1 + 136));
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v8;
      WPP_RECORDER_SF_d(*v7, 3u, 4u, 0x8Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v15);
      v7 = (PVOID *)(a1 + 72);
    }
    XilCommand_Initialize(*(_QWORD *)(a1 + 144));
    if ( (_BYTE)v2 )
    {
      if ( (unsigned int)Feature_CRSTI__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = Controller_D0EntryRestoreState(a1, v9, v10);
      }
      else
      {
        v11 = Controller_D0EntryRestoreStateWithVelocity61335410Disabled(a1, v9, v10);
      }
      v12 = v11;
      if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v11;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          3u,
          4u,
          0x90u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v15);
      }
    }
    else
    {
      v12 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*v7, 4u, 4u, 0x91u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
    v13 = Register_D0Entry(*(_QWORD *)(a1 + 88));
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v13;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        3u,
        4u,
        0x92u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v15);
    }
    v14 = RootHub_D0Entry(*(_QWORD *)(a1 + 152));
    if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v14;
      WPP_RECORDER_SF_d(*v7, 3u, 4u, 0x93u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v15);
    }
    Controller_SetRunStopBitDuringRecovery(a1);
    Controller_StopControllerDuringRecovery(a1);
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v5 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v5 = 0;
    }
    v4 = v12;
    v6 = "Controller power-on sequence recovery was successfully applied";
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x8Du, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    v4 = 0;
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v5 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v5 = 0;
    }
    v6 = "Controller power-on sequence recovery was skipped due to controller not halted";
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v5, v4, (__int64)v6);
}
