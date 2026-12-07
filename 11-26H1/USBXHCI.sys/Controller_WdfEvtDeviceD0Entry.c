/*
 * XREFs of Controller_WdfEvtDeviceD0Entry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_D0Entry
 *     Controller_AttemptControllerPnpReenumeration
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_InUseByDebugger
 *     Controller_LogDiagnosticsOnD0Entry
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 *     Debug_FreAssertMsg
 *     DeviceSlot_D0Entry
 *     DeviceSlot_D0EntryCleanupState
 *     DeviceSlot_DisableAllDeviceSlots
 *     Etw_ReportFatalError
 *     Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline
 *     Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_D0Entry
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_D0Entry
 *     Register_D0EntryPreRestoreState
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Controller_WdfEvtDeviceD0Entry(__int64 a1, int a2)
{
  unsigned int v4; // r13d
  __int64 v5; // rbx
  int PreProcessedSystemPowerAction; // eax
  __int64 v7; // rcx
  int v8; // edi
  unsigned int *v9; // r12
  int v10; // edi
  _EX_TIMER *Timer; // rax
  unsigned int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rax
  bool v15; // zf
  char v16; // al
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r12d
  int v20; // eax
  USHORT v21; // r9
  unsigned __int64 v22; // r8
  char v23; // di
  unsigned int v24; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  unsigned __int8 v30; // r12
  int v31; // eax
  unsigned __int8 v32; // cl
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // esi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  char v39[8]; // [rsp+28h] [rbp-B0h]
  __int64 v40; // [rsp+30h] [rbp-A8h]
  unsigned __int8 v41; // [rsp+40h] [rbp-98h]
  char v42; // [rsp+44h] [rbp-94h]
  char v43; // [rsp+45h] [rbp-93h]
  int v45; // [rsp+4Ch] [rbp-8Ch]
  int v46; // [rsp+50h] [rbp-88h]
  _EX_TIMER *Object; // [rsp+58h] [rbp-80h]
  int v48; // [rsp+60h] [rbp-78h]
  __int64 v49; // [rsp+68h] [rbp-70h]
  int v50; // [rsp+70h] [rbp-68h] BYREF
  __int64 v51; // [rsp+74h] [rbp-64h]

  v4 = 0;
  v49 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1400702C0);
  Object = 0LL;
  v41 = 0;
  v5 = *(_QWORD *)(v49 + 8);
  if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_WORD *)(v5 + 17) = 0;
  }
  if ( *(_BYTE *)(v5 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      2216LL);
  }
  Controller_LogDiagnosticsOnD0Entry(a1, a2);
  v48 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v5);
  v7 = *(_QWORD *)(v5 + 88);
  v8 = PreProcessedSystemPowerAction;
  v46 = PreProcessedSystemPowerAction;
  v9 = *(unsigned int **)(v7 + 24);
  if ( (unsigned int)XilRegister_ReadUlong(v7, v9) == -1 )
  {
    if ( !(unsigned int)Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x45u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      v42 = 1;
      v10 = -1073741823;
      goto LABEL_115;
    }
    if ( (*(_DWORD *)(v49 + 28) & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x40u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      v42 = 1;
      v10 = -1073741130;
      goto LABEL_115;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x41u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    Timer = ExAllocateTimer(0LL, 0LL, 4u);
    Object = Timer;
    if ( !Timer )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x42u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      v42 = 1;
      v10 = -1073741670;
      goto LABEL_115;
    }
    v12 = 0;
    while ( 1 )
    {
      ExSetTimer(Timer, -100000LL, 0LL, 0LL);
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      ++v12;
      if ( (unsigned int)XilRegister_ReadUlong(*(_QWORD *)(v5 + 88), v9) != -1 )
      {
        break;
      }
      if ( v12 >= 0x32 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x43u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        v42 = 1;
        v10 = -1073741632;
        goto LABEL_115;
      }
      Timer = Object;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v5 + 72),
        2u,
        4u,
        0x44u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v12);
    }
    if ( *(_DWORD *)(v5 + 644) == 1 )
    {
      v13 = *(unsigned __int16 *)(v5 + 652) | (*(unsigned __int16 *)(v5 + 648) << 16);
    }
    else
    {
      v13 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v13,
      v12,
      (__int64)"Controller Gone Recovery - D0 Entry - LengthVersion register returning all Fs recovered after retries");
    v8 = v46;
  }
  v43 = 0;
  v42 = 0;
  if ( *(_DWORD *)(v5 + 864) && *(_QWORD *)(v5 + 1416) )
  {
    SleepstudyHelper_ComponentActive();
  }
  if ( v8 != 2 )
  {
    v19 = a2;
    goto LABEL_53;
  }
  v14 = *(_QWORD *)(v5 + 824);
  if ( !v14 || (v15 = *(_DWORD *)(v14 + 584) == 4, v16 = 1, !v15) )
  {
    v16 = 0;
  }
  v17 = *(_QWORD *)(v5 + 88);
  if ( v16 )
  {
    v18 = Register_ControllerStop(v17);
    if ( v18 < 0 )
    {
      v4 = 9;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v39 = v18;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          4u,
          0x46u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v39);
      }
    }
    goto LABEL_45;
  }
  v20 = Register_BiosHandoff(v17);
  v10 = v20;
  if ( v20 >= 0 )
  {
LABEL_45:
    v19 = a2;
    DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v5 + 136), a2);
    v20 = Register_ControllerReset(*(_QWORD *)(v5 + 88), 0);
    v10 = v20;
    if ( v20 < 0 )
    {
      v4 = 11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = 72;
LABEL_114:
        *(_DWORD *)v39 = v20;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          4u,
          v21,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v39);
        goto LABEL_115;
      }
      goto LABEL_115;
    }
    v43 = 1;
LABEL_53:
    if ( !*(_BYTE *)(v5 + 840) )
    {
      *(_DWORD *)(v5 + 844) = KeQueryTimeIncrement();
      v22 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v5 + 88) + 40LL) + 1) >> 3) & 0x7FF;
      _InterlockedExchange64(
        (volatile __int64 *)(v5 + 832),
        (v22 >> 11) | (((signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v5 + 844)) / 10000 - v22) << 21));
      *(_BYTE *)(v5 + 840) = 1;
    }
    Controller_ExecuteHSICDisconnectInU3Workaround(v5, 1);
    if ( (*(_BYTE *)(v5 + 744) & 1) != 0 )
    {
      Controller_ExecuteKBLPowerTransitionWorkaround((__int64 *)v5, 1);
    }
    v23 = 0;
    v24 = 1;
    v45 = 1;
    while ( 1 )
    {
      if ( v24 == 2
        || (*(_BYTE *)(v5 + 736) & 2) != 0
        || *(_BYTE *)(v5 + 796)
        || v19 == 5
        || (unsigned int)Controller_GetPreProcessedSystemPowerAction(v5) == 2
        || (*(_BYTE *)(v5 + 744) & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v5) )
      {
        v26 = 0;
      }
      else
      {
        Register_D0EntryPreRestoreState(*(_QWORD *)(v5 + 88));
        IsEnabledDeviceUsageNoInline = Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline();
        v26 = 1;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v23 = 1;
        }
        v41 = v23;
      }
      v20 = Interrupter_D0Entry(*(_QWORD *)(v5 + 128), v19, v26);
      v10 = v20;
      if ( v20 < 0 )
      {
        v4 = 5;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v21 = 73;
        goto LABEL_114;
      }
      v20 = DeviceSlot_D0Entry(*(_QWORD *)(v5 + 136), v19);
      v10 = v20;
      if ( v20 < 0 )
      {
        v4 = 6;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v21 = 74;
        goto LABEL_114;
      }
      v20 = Command_D0Entry(*(_QWORD *)(v5 + 144), v19);
      v10 = v20;
      if ( v20 < 0 )
      {
        v4 = 7;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v21 = 75;
        goto LABEL_114;
      }
      if ( v45 == 2 || v19 == 5 || v46 == 2 )
      {
        break;
      }
      if ( (*(_BYTE *)(v5 + 736) & 2) != 0
        || *(_BYTE *)(v5 + 796)
        || (unsigned int)Controller_GetPreProcessedSystemPowerAction(v5) == 2
        || (*(_BYTE *)(v5 + 744) & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v5) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0x4Du, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
      }
      else
      {
        if ( (unsigned int)Feature_CRSTI__private_IsEnabledDeviceUsageNoInline() )
        {
          v29 = Controller_D0EntryRestoreState(v5, v27, v28);
        }
        else
        {
          v29 = Controller_D0EntryRestoreStateWithVelocity61335410Disabled(v5, v27, v28);
        }
        if ( v29 >= 0 )
        {
          if ( !(unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
          {
            break;
          }
          v32 = 0;
          goto LABEL_97;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v39 = v29;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            4u,
            4u,
            0x4Cu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v39);
        }
        Controller_HwVerifierBreakIfEnabled(
          v5,
          0LL,
          0LL,
          0x400000LL,
          "Controller restore state operation failed",
          0LL,
          0LL);
      }
      DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v5 + 136), v19);
      v30 = 0;
      if ( !(unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
      {
        v30 = v41;
      }
      v31 = Register_ControllerReset(*(_QWORD *)(v5 + 88), 0);
      v10 = v31;
      if ( v31 < 0 )
      {
        v4 = 11;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v39 = v31;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            2u,
            4u,
            0x4Eu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v39);
        }
        goto LABEL_116;
      }
      v23 = v30;
      v24 = v45 + 1;
      v43 = 1;
      v45 = v24;
      v41 = v30;
      if ( v24 > 2 )
      {
        v32 = v30;
LABEL_97:
        v41 = v32;
        break;
      }
      v19 = a2;
    }
    v20 = Register_D0Entry(*(_QWORD *)(v5 + 88));
    v10 = v20;
    if ( v20 >= 0 )
    {
      v20 = RootHub_D0Entry(*(_QWORD *)(v5 + 152));
      v10 = v20;
      if ( v20 >= 0 )
      {
        *(_DWORD *)(v5 + 792) = 1;
        if ( v43 == 1 )
        {
          v33 = *(_QWORD *)(v5 + 8);
          v51 = 0LL;
          v50 = 12;
          ((void (__fastcall *)(__int64, __int64, int *))qword_140070CF8)(UcxDriverGlobals, v33, &v50);
        }
        goto LABEL_115;
      }
      v4 = 13;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_115;
      }
      v21 = 80;
    }
    else
    {
      v4 = 1;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_115;
      }
      v21 = 79;
    }
    goto LABEL_114;
  }
  v4 = 10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = 71;
    goto LABEL_114;
  }
LABEL_115:
  v30 = v41;
LABEL_116:
  if ( (unsigned int)Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline() && Object )
  {
    ExDeleteTimer(Object, 0, 0, 0LL);
  }
  if ( v10 < 0 )
  {
    DeviceSlot_DisableAllDeviceSlots(*(_QWORD *)(v5 + 136));
    if ( v42 )
    {
      if ( (*(_DWORD *)(v49 + 28) & 0x10) == 0 )
      {
        Etw_ReportFatalError(v4, v5, 0, 4150, v4, v10);
      }
      Controller_SetControllerGone((__int64 *)v5, 1, 1u);
      if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(v5 + 648) != 0x8086
        && (*(_DWORD *)(v49 + 28) & 0x10) == 0 )
      {
        Controller_AttemptControllerPnpReenumeration((__int64 *)v5);
      }
    }
    else
    {
      if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(v5 + 744) & 0x80000000) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0x51u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        if ( v4 - 9 > 2 )
        {
          Controller_AttemptPowerOnSequenceDuringRecovery(v5, v30);
        }
      }
      Controller_ReportFatalErrorEx(v5, 0, 4124, v4, v10, 0LL, 0LL, 0LL);
      Controller_SetControllerGone((__int64 *)v5, 0, 2u);
    }
    v36 = a2;
  }
  else
  {
    Controller_UpdateIdleTimeoutOnControllerFDOD0Entry(v5);
    *(_DWORD *)(v5 + 820) = 7;
    v36 = a2;
    if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)(v5 + 648) != 0x8086 )
    {
      Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry(v5, a2);
    }
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v40) = v10;
    *(_DWORD *)v39 = v48;
    LODWORD(Timeout) = v36;
    McTemplateK0pqqq_EtwWriteTransfer(
      v34,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_COMPLETE,
      v35,
      *(_QWORD *)(v5 + 8),
      Timeout,
      *(_QWORD *)v39,
      v40);
  }
  return (unsigned int)v10;
}
