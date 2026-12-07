/*
 * XREFs of ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     EditionDoHotKeys
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportPenKey@@YAXIE@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     _CancelMagnificationInputTransform
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     HasRawInputForegroundTarget
 *     MagpClearDesktopMonitorInputTransforms
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxActivateDebugger
 *     zzzDesktopSwitchSideEffects
 */

char __fastcall xxxDoHotKeyStuff(__int64 a1, unsigned __int8 a2, int a3, ULONG *a4)
{
  char v4; // di
  unsigned int v5; // r15d
  int v6; // r12d
  unsigned __int8 v8; // bl
  __int64 UserSessionState; // rsi
  char v10; // bp
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct tagHOTKEY *v17; // r14
  int v18; // eax
  TooltipDismiss *v19; // rcx
  int v21; // ebx
  char v22; // bl
  void *v23; // r9
  unsigned __int64 v24; // rax
  char v25; // bl
  void *v26; // r9
  __int16 v27; // ax
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  char v31; // bl
  void *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct tagTHREADINFO *v37; // rax
  bool v38; // zf
  bool v39; // zf
  __int64 v40; // rdx
  int v41; // eax
  unsigned int v42; // [rsp+40h] [rbp-68h]
  ULONG *v43; // [rsp+48h] [rbp-60h] BYREF
  __int128 v44; // [rsp+50h] [rbp-58h] BYREF
  __int64 v45; // [rsp+60h] [rbp-48h]
  bool v46; // [rsp+B0h] [rbp+8h]

  v4 = 0;
  v5 = (unsigned __int8)a1;
  v42 = 0;
  v6 = 0;
  v8 = a2;
  LOBYTE(v44) = 0;
  UserSessionState = W32GetUserSessionState(a1);
  *((_QWORD *)&v44 + 1) = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v44);
  v10 = 1;
  switch ( v5 )
  {
    case 0x10u:
      v6 = 4;
      break;
    case 0x11u:
      v6 = 2;
      break;
    case 0x12u:
      v6 = 1;
      break;
    default:
      if ( v5 - 91 < 2 )
      {
        v6 = 8;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 15060) = 0;
      }
      break;
  }
  v11 = *(unsigned int *)(UserSessionState + 15056);
  if ( v8 )
  {
    *(_DWORD *)(UserSessionState + 15056) = v11 & ~v6;
    if ( v6 )
    {
      v42 = *(_DWORD *)(UserSessionState + 15060);
      *(_DWORD *)(UserSessionState + 15060) = 0;
    }
    else
    {
      ResetWindowKeyProcessing(0LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v11) + 15016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 15016) = 0LL;
    }
  }
  else
  {
    v13 = v6 | (unsigned int)v11;
    *(_DWORD *)(UserSessionState + 15056) = v13;
    if ( v6 )
    {
      *(_DWORD *)(UserSessionState + 15060) = v13;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v13) + 53604) || *(_DWORD *)(UserSessionState + 15060) != 8 )
    {
      ResetWindowKeyProcessing(0LL);
    }
    else if ( !*(_DWORD *)(UserSessionState + 15064) )
    {
      v14 = W32GetUserSessionState(v12);
      if ( UpdateWindowKeyWindowCloak(*(_QWORD *)(v14 + 20328), 1) )
      {
        *(_DWORD *)(UserSessionState + 15064) = 1;
      }
    }
  }
  LOBYTE(v12) = v5;
  v46 = IsSAS(v12, (unsigned int *)(UserSessionState + 15056));
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v44);
  LOBYTE(v15) = v5;
  xxxHandleVolumeUpDownKey(v15, v8);
  if ( !v46 && (*(_BYTE *)(UserSessionState + 15728) & 1) != 0 )
  {
    return 0;
  }
  if ( !v42 || !v8 )
  {
    v17 = IsHotKey(*(unsigned int *)(UserSessionState + 15056), v5);
    if ( !v17 || !v46 )
    {
      if ( *(_DWORD *)(UserSessionState + 15056) == *(_DWORD *)(UserSessionState + 15024)
        || (LOBYTE(v16) = v5, (v24 = IsUninterceptable(v16)) == 0) )
      {
        if ( !v17 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v17 = (struct tagHOTKEY *)v24;
      }
    }
    goto LABEL_63;
  }
  v17 = IsHotKey(v42, 0);
  v18 = *(_DWORD *)(UserSessionState + 15064);
  if ( !v17 )
  {
    if ( v18 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2280);
    }
    goto LABEL_31;
  }
  if ( v18 )
  {
    if ( *((_DWORD *)v17 + 10) == -7 )
    {
LABEL_47:
      v21 = *(_DWORD *)(UserSessionState + 15064);
      ResetWindowKeyProcessing(0LL);
      if ( v21 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v10 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v22,
            v23,
            4u,
            6u,
            0xFu,
            (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
        }
        return 0;
      }
      v8 = a2;
      goto LABEL_63;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2285);
  }
  if ( *((_DWORD *)v17 + 10) == -7 )
  {
    goto LABEL_47;
  }
LABEL_63:
  if ( *(_DWORD *)(W32GetUserSessionState(v16) + 53604) && !_bittest16((const signed __int16 *)v17 + 17, 0xDu) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v25,
        v26,
        4u,
        6u,
        0x10u,
        (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
    }
    return 0;
  }
LABEL_31:
  WindowArrangementSequence::TestSequence(
    v17,
    (const struct tagHOTKEY *const)v5,
    v6,
    *(_DWORD *)(UserSessionState + 15056),
    v8 ^ 1);
  if ( v42 == 2 && v8 || *(_DWORD *)(UserSessionState + 15056) == 6 && (_BYTE)v5 == 121 && !v8 )
  {
    TooltipDismiss::DismissTooltips(v19);
  }
  if ( !v17 )
  {
    return (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline()
        && v8
        && (_BYTE)v5 == 0x86
        && xxxCompletePendingCopilotKeyBreak(1);
  }
  v27 = *((_WORD *)v17 + 17);
  if ( v27 < 0 && !v46 && a4 && a4[1] != 4 )
  {
    return 0;
  }
  v45 = 0LL;
  v28 = 32832LL;
  v44 = 0LL;
  if ( (v27 & 0x8040) == 0 )
  {
    if ( (unsigned int)HasRawInputForegroundTarget(&v44) )
    {
      v28 = *(_QWORD *)(*((_QWORD *)&v44 + 1) + 464LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v28 + 824) + 100LL) & 0x200) != 0 )
      {
        return 0;
      }
    }
  }
  v29 = *((_DWORD *)v17 + 10);
  if ( v29 == -7 )
  {
LABEL_121:
    ReportPenKey(*(_DWORD *)(UserSessionState + 15056), v5);
    LOBYTE(v40) = v8;
    v43 = a4;
    v41 = xxxReportHotKey((__int64)v17, v40, &v43) - 1;
    if ( v41 )
    {
      if ( v41 != 1 )
      {
        return v42 == 0;
      }
      return 1;
    }
    return 0;
  }
  if ( (unsigned int)(v29 + 6) > 1 )
  {
    v30 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28) + 20328) + 40LL) + 64LL);
    if ( (v30 & 1) != 0
      && !_bittest16((const signed __int16 *)v17 + 17, 0xDu)
      && *(_DWORD *)(W32GetUserSessionState(v30) + 53604) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v31,
          v32,
          4u,
          6u,
          0x11u,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      return 0;
    }
    if ( !v42 && v8 )
    {
      return 0;
    }
    if ( v46 || (_BYTE)v5 == 27 && *(_DWORD *)(UserSessionState + 15056) == 2 )
    {
      zzzDesktopSwitchSideEffects();
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent(v34, v33) + 62) + 224LL) )
      {
        CancelMagnificationInputTransform();
      }
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v37 = PtiCurrent(v36, v35);
        MagpClearDesktopMonitorInputTransforms(*((_QWORD *)v37 + 62));
      }
      CancelCapturedMipOverride();
    }
    if ( !a3 )
    {
      goto LABEL_120;
    }
    switch ( (_BYTE)v5 )
    {
      case 9:
        v38 = (a3 & 1) == 0;
        break;
      case 0xD:
        v38 = (a3 & 8) == 0;
        break;
      case 0x1B:
        if ( (a3 & 2) != 0 && (*(_DWORD *)(UserSessionState + 15056) & 3) == 1 )
        {
          return 0;
        }
        if ( (a3 & 0x40) != 0 )
        {
          v39 = (*(_DWORD *)(UserSessionState + 15056) & 3) == 2;
          goto LABEL_119;
        }
LABEL_120:
        if ( IsPenQuickLaunchAndShouldBeDisabled(*(_DWORD *)(UserSessionState + 15056), v5) )
        {
          return 0;
        }
        goto LABEL_121;
      case 0x20:
        v38 = (a3 & 4) == 0;
        break;
      case 0x2C:
        if ( (a3 & 0x20) != 0 && (*(_DWORD *)(UserSessionState + 15056) & 3) == 0 )
        {
          return 0;
        }
        v38 = (a3 & 0x10) == 0;
        break;
      default:
        goto LABEL_120;
    }
    if ( !v38 )
    {
      v39 = (*(_DWORD *)(UserSessionState + 15056) & 3) == 1;
LABEL_119:
      if ( v39 )
      {
        return 0;
      }
      goto LABEL_120;
    }
    goto LABEL_120;
  }
  if ( !v8 )
  {
    return xxxActivateDebugger(*((_WORD *)v17 + 16));
  }
  return v4;
}
