/*
 * XREFs of Command_WdfEvtWatchdogTimerFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Command_InternalSendCommand
 *     Command_ProcessCrbCompletion
 *     Command_StartCommandWatchdogTimer
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_WriteDoorbell
 *     XilRegister_ReadUlong64
 *     XilRegister_WriteUlong64
 */

void __fastcall Command_WdfEvtWatchdogTimerFunction(__int64 a1)
{
  BOOL v1; // r14d
  __int64 v2; // rax
  int v3; // esi
  __int64 v4; // rdi
  char IsControllerAccessible; // bl
  unsigned __int8 v6; // r15
  __int64 v7; // rcx
  char v8; // r12
  unsigned __int8 v9; // r13
  __int64 v10; // rbx
  int v11; // r12d
  __int64 v12; // r9
  __int64 Ulong64; // rax
  bool v14; // zf
  __int64 v15; // rdx
  int v16; // r14d
  int v17; // edx
  int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  USHORT v22; // r9
  UCHAR v23; // dl
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int v26; // edx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // edx
  __int64 v35; // rbx
  __int64 v36; // rax
  char ***v37; // rcx
  char **v38; // rax
  char *v39; // rdx
  char ***v40; // rdx
  char ***v41; // rcx
  char **v42; // rax
  char *v43; // rdx
  char ***v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rax
  char *v47; // rcx
  unsigned int v48; // ebx
  __int64 v49; // rax
  unsigned int v50; // edx
  int MessageGuid; // [rsp+20h] [rbp-50h]
  char v52[8]; // [rsp+28h] [rbp-48h]
  char v53[8]; // [rsp+28h] [rbp-48h]
  char v54[8]; // [rsp+30h] [rbp-40h]
  char v55; // [rsp+40h] [rbp-30h] BYREF
  char v56; // [rsp+41h] [rbp-2Fh] BYREF
  char v57; // [rsp+42h] [rbp-2Eh]
  BOOL v58; // [rsp+44h] [rbp-2Ch]
  int v59; // [rsp+48h] [rbp-28h]
  char v60[16]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v61; // [rsp+60h] [rbp-10h] BYREF
  char v62; // [rsp+B8h] [rbp+48h]
  char v63; // [rsp+C0h] [rbp+50h]
  unsigned __int8 v64; // [rsp+C8h] [rbp+58h]

  *(_OWORD *)v60 = 0LL;
  v61 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2568))(WdfDriverGlobals, a1);
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1400700B8);
  if ( *(_BYTE *)(*(_QWORD *)(v4 + 8) + 1161LL) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
      1063LL);
  }
  if ( !KeGetCurrentIrql() )
  {
    Command_StartCommandWatchdogTimer(v4);
  }
  IsControllerAccessible = Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8));
  v62 = IsControllerAccessible;
  v57 = 0;
  *(_QWORD *)&v60[8] = v60;
  LOBYTE(v1) = 0;
  v63 = 0;
  *(_QWORD *)v60 = v60;
  v6 = 0;
  v7 = *(_QWORD *)(v4 + 112);
  v8 = 0;
  v64 = 0;
  v9 = 0;
  v55 = 0;
  v58 = v1;
  v56 = 0;
  v59 = 0;
  DynamicLock_Acquire(v7);
  if ( !IsControllerAccessible )
  {
    v11 = 0;
    goto LABEL_89;
  }
  if ( *(_DWORD *)(v4 + 36) != 1 )
  {
    v11 = 0;
    goto LABEL_87;
  }
  v10 = *(_QWORD *)(v4 + 80);
  if ( v10 == v4 + 80 )
  {
    v11 = 0;
LABEL_10:
    IsControllerAccessible = v62;
    v3 = 0;
LABEL_87:
    v16 = 0;
    goto LABEL_103;
  }
  if ( *(_BYTE *)(v4 + 136) )
  {
    XilCommand_SendQueryIsRingRunningRequest(v4 + 136, &v56, &v55);
    v8 = v55;
    LOBYTE(v1) = v56;
    v64 = v55;
LABEL_16:
    v58 = v1;
    goto LABEL_17;
  }
  Ulong64 = XilRegister_ReadUlong64(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 8LL) + 88LL), *(_QWORD *)(v4 + 176));
  if ( Ulong64 != -1 )
  {
    v1 = (Ulong64 & 8) != 0;
    goto LABEL_16;
  }
  v8 = 1;
  v64 = 1;
LABEL_17:
  if ( *(int *)(v10 + 56) > 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      4u,
      7u,
      0x1Du,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      v10,
      *(_DWORD *)(v10 + 56));
  }
  if ( v8 )
  {
    v3 = 0;
    IsControllerAccessible = 0;
    v57 = 1;
    v11 = 1;
LABEL_89:
    if ( *(_BYTE *)(v4 + 128) )
    {
      v37 = (char ***)(v4 + 80);
      while ( 1 )
      {
        v38 = *v37;
        if ( *v37 == (char **)v37 )
        {
          break;
        }
        if ( v38[1] != (char *)v37 )
        {
          goto LABEL_112;
        }
        v39 = *v38;
        if ( *((char ***)*v38 + 1) != v38 )
        {
          goto LABEL_112;
        }
        *(_QWORD *)(v4 + 80) = v39;
        *((_QWORD *)v39 + 1) = v37;
        v40 = *(char ****)&v60[8];
        if ( **(char ***)&v60[8] != v60 )
        {
          goto LABEL_112;
        }
        v38[1] = *(char **)&v60[8];
        *v38 = v60;
        *v40 = v38;
        *(_QWORD *)&v60[8] = v38;
      }
      v41 = (char ***)(v4 + 96);
      while ( 1 )
      {
        v42 = *v41;
        if ( *v41 == (char **)v41 )
        {
          break;
        }
        if ( v42[1] != (char *)v41 )
        {
          goto LABEL_112;
        }
        v43 = *v42;
        if ( *((char ***)*v42 + 1) != v42 )
        {
          goto LABEL_112;
        }
        *(_QWORD *)(v4 + 96) = v43;
        *((_QWORD *)v43 + 1) = v41;
        v44 = *(char ****)&v60[8];
        if ( **(char ***)&v60[8] != v60 )
        {
          goto LABEL_112;
        }
        v42[1] = *(char **)&v60[8];
        *v42 = v60;
        *v44 = v42;
        *(_QWORD *)&v60[8] = v42;
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 24),
      0LL);
    v16 = 0;
    goto LABEL_103;
  }
  v11 = 0;
  if ( *(_BYTE *)(v4 + 121) )
  {
    v14 = (*(_DWORD *)(v4 + 124))-- == 1;
    if ( !v14 )
    {
      goto LABEL_64;
    }
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
          2u,
          7u,
          0x1Eu,
          (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)(v4 + 8),
        0LL,
        0LL,
        4096LL,
        "Command abort timed out, command ring still running, resetting the controller",
        (_OWORD *)(*(_QWORD *)(v4 + 72) + 16LL * *(unsigned int *)(v4 + 44)),
        0LL);
      v15 = *(_QWORD *)(v4 + 24);
      *(_BYTE *)(v4 + 121) = 0;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2560))(
        WdfDriverGlobals,
        v15,
        0LL);
      v16 = 1;
      *(_DWORD *)(v4 + 36) = 2;
      v6 = *(_BYTE *)(v10 + 62) & 1;
      v63 = 1;
      if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = *(_DWORD *)(*(_QWORD *)(v4 + 72) + 16LL * *(unsigned int *)(v4 + 44) + 12);
        v18 = (unsigned __int8)HIBYTE(*(_WORD *)(*(_QWORD *)(v4 + 72) + 16LL * *(unsigned int *)(v4 + 44) + 12)) >> 2;
        v59 = (unsigned __int8)v18;
        if ( (v17 & 0xFC00) == 0x2C00 )
        {
          if ( (v17 & 0x200) == 0 )
          {
            v59 = v18;
            v3 = 1;
LABEL_68:
            v16 = 0;
            goto LABEL_66;
          }
LABEL_65:
          v3 = 0;
LABEL_66:
          v9 = v63;
          IsControllerAccessible = v62;
          goto LABEL_103;
        }
      }
LABEL_64:
      v16 = 0;
      goto LABEL_65;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        2u,
        7u,
        0x1Fu,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)(v4 + 8),
      0LL,
      0LL,
      0x2000LL,
      "Command abort timed out; stopped event not received, but command ring is stopped; Assuming abort finished.",
      (_OWORD *)(*(_QWORD *)(v4 + 72) + 16LL * *(unsigned int *)(v4 + 44)),
      0LL);
    *(_BYTE *)(v4 + 121) = 0;
    v21 = *(_DWORD *)(v10 + 56);
    switch ( v21 )
    {
      case 0:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v53 = 0;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
            2u,
            7u,
            0x22u,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            *(_QWORD *)v53);
        }
        v24 = *(_QWORD *)v10;
        if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v25 = *(_QWORD **)(v10 + 8), *v25 != v10) )
        {
LABEL_112:
          __fastfail(3u);
        }
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        v26 = ++*(_DWORD *)(v4 + 44);
        if ( v26 == *(_DWORD *)(v4 + 48) )
        {
          *(_DWORD *)(v4 + 44) = 0;
          v26 = 0;
        }
        XilCommand_AdvanceCommandRingControlDequeuePointer(v4, v26);
        goto LABEL_51;
      case 5:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_41;
        }
        v22 = 33;
        *(_DWORD *)v53 = 5;
        v23 = 2;
        break;
      case 10:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_41:
          v10 = 0LL;
          goto LABEL_51;
        }
        v22 = 32;
        *(_DWORD *)v53 = 10;
        v23 = 4;
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v53 = *(_DWORD *)(v10 + 56);
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
            2u,
            7u,
            0x23u,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            *(_QWORD *)v53);
        }
LABEL_51:
        if ( *(_QWORD *)(v4 + 80) != v4 + 80 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(v4 + 16),
              4u,
              7u,
              0x24u,
              (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
          }
          XilCommand_WriteDoorbell(v4);
        }
        v27 = (_QWORD *)(v4 + 96);
        v28 = *(_QWORD *)(v4 + 96);
        if ( v28 == v4 + 96 )
        {
          *((_QWORD *)&v61 + 1) = &v61;
          *(_QWORD *)&v61 = &v61;
        }
        else
        {
          v61 = *(_OWORD *)(v4 + 96);
          *(_QWORD *)(v28 + 8) = &v61;
          **((_QWORD **)&v61 + 1) = &v61;
          *(_QWORD *)(v4 + 104) = v27;
          *v27 = v27;
        }
        while ( 1 )
        {
          v29 = v61;
          if ( (__int128 *)v61 == &v61 )
          {
            break;
          }
          if ( *(__int128 **)(v61 + 8) != &v61 )
          {
            goto LABEL_112;
          }
          v30 = *(_QWORD *)v61;
          if ( *(_QWORD *)(*(_QWORD *)v61 + 8LL) != (_QWORD)v61 )
          {
            goto LABEL_112;
          }
          *(_QWORD *)&v61 = *(_QWORD *)v61;
          *(_QWORD *)(v30 + 8) = &v61;
          Command_InternalSendCommand(v4, v29, v19, v20);
        }
        if ( !v10 )
        {
          v3 = 0;
          goto LABEL_68;
        }
        DynamicLock_Release(*(_QWORD *)(v4 + 112));
        *(_BYTE *)(v10 + 60) = 25;
        Etw_CommandCompleteError(v31, v4, v10, 2);
        Command_ProcessCrbCompletion(v10, 2LL, 0LL);
        DynamicLock_Acquire(*(_QWORD *)(v4 + 112));
        goto LABEL_64;
    }
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      v23,
      7u,
      v22,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      *(_QWORD *)v53);
    goto LABEL_41;
  }
  v32 = *(_DWORD *)(v10 + 56);
  v33 = (unsigned int)(v32 - 1);
  *(_DWORD *)(v10 + 56) = v33;
  if ( v32 != 6 && v32 != 1 )
  {
    goto LABEL_10;
  }
  if ( v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v52[4] = HIDWORD(v10);
      WPP_RECORDER_SF_qLd(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        v33,
        (__int64)&WPP_RECORDER_INITIALIZED,
        v12,
        MessageGuid);
    }
    v34 = *(_DWORD *)(v10 + 36);
    if ( (v34 & 0xFC00) != 0x2C00 || (v34 & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v54 = (v34 >> 9) & 1;
        *(_DWORD *)v52 = 5;
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
          2u,
          7u,
          0x26u,
          (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
          *(_QWORD *)v52,
          *(_QWORD *)v54,
          (unsigned __int16)v34 >> 10);
      }
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)(v4 + 8),
        0LL,
        0LL,
        0x4000LL,
        "A command timed out, aborting command next",
        (_OWORD *)(v10 + 24),
        0LL);
    }
    *(_BYTE *)(v4 + 121) = 1;
    *(_DWORD *)(v4 + 124) = 5;
    if ( *(_BYTE *)(v4 + 136) )
    {
      XilCommand_SendAbortRingCommandRequest(v4 + 136);
    }
    else
    {
      v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 8LL) + 88LL);
      v36 = XilRegister_ReadUlong64(v35, *(_QWORD *)(v4 + 176));
      XilRegister_WriteUlong64(v35, *(_DWORD **)(v4 + 176), v36 | 4);
    }
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      2u,
      7u,
      0x27u,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 24),
    0LL);
  *(_DWORD *)(v4 + 36) = 2;
  v14 = (*(_BYTE *)(v10 + 62) & 1) == 0;
  v3 = 0;
  IsControllerAccessible = v62;
  v16 = 0;
  v63 = 1;
  if ( !v14 )
  {
    v6 = 1;
  }
LABEL_103:
  DynamicLock_Release(*(_QWORD *)(v4 + 112));
  if ( !IsControllerAccessible )
  {
    if ( v57 == 1 )
    {
      Controller_SetControllerGone(*(__int64 **)(v4 + 8), 1, 5u);
    }
    while ( 1 )
    {
      v45 = *(_QWORD *)v60;
      if ( *(char **)v60 == v60 )
      {
        break;
      }
      if ( *(char **)(*(_QWORD *)v60 + 8LL) != v60 )
      {
        goto LABEL_112;
      }
      v46 = **(_QWORD **)v60;
      if ( *(_QWORD *)(**(_QWORD **)v60 + 8LL) != *(_QWORD *)v60 )
      {
        goto LABEL_112;
      }
      v47 = v60;
      *(_QWORD *)v60 = **(_QWORD **)v60;
      *(_QWORD *)(v46 + 8) = v60;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v54 = (unsigned __int8)HIBYTE(*(_WORD *)(v45 + 36)) >> 2;
        WPP_RECORDER_SF_qL(
          *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
          4u,
          7u,
          0x28u,
          (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
          v45,
          *(_QWORD *)v54);
      }
      Etw_CommandCompleteError((__int64)v47, v4, v45, 3);
      Command_ProcessCrbCompletion(v45, 3LL, 0LL);
    }
  }
  if ( v63 == 1 )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      v48 = v9 | (2 * (v59 | ((v3 | (2 * (v16 | (2 * ((v11 | v64) & 1 | (2 * ((2 * v6) | v58))))))) << 6)));
      v49 = *(_QWORD *)(v4 + 8);
      if ( *(_DWORD *)(v49 + 644) == 1 )
      {
        v50 = *(unsigned __int16 *)(v49 + 652) | (*(unsigned __int16 *)(v49 + 648) << 16);
      }
      else
      {
        v50 = 0;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v50, v48, (__int64)"Command Abort Timeout");
      Controller_ReportFatalError(*(_QWORD *)(v4 + 8), (v6 ^ 1) + 1, 4105, v48, 0LL, 0LL, 0LL);
    }
    else
    {
      Controller_ReportFatalError(*(_QWORD *)(v4 + 8), (v6 ^ 1) + 1, 4105, 0LL, 0LL, 0LL, 0LL);
    }
  }
}
