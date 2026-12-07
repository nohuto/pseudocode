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

char __fastcall xxxDoHotKeyStuff(__int64 a1, __int64 a2, int a3, ULONG *a4)
{
  char v4; // di
  unsigned int v5; // r15d
  int v6; // r12d
  unsigned __int8 v8; // bl
  __int64 UserSessionState; // rsi
  __int64 v10; // rdx
  char v11; // bp
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagHOTKEY *v22; // r14
  int v23; // eax
  __int64 v24; // rdx
  TooltipDismiss *v25; // rcx
  int v27; // ebx
  char v28; // bl
  void *v29; // r9
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // bl
  void *v33; // r9
  __int16 v34; // ax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  char v40; // bl
  void *v41; // r9
  struct tagTHREADINFO *v42; // rax
  bool v43; // zf
  bool v44; // zf
  __int64 v45; // rdx
  int v46; // eax
  unsigned int v47; // [rsp+40h] [rbp-68h]
  ULONG *v48; // [rsp+48h] [rbp-60h] BYREF
  __int128 v49; // [rsp+50h] [rbp-58h] BYREF
  __int64 v50; // [rsp+60h] [rbp-48h]
  bool v51; // [rsp+B0h] [rbp+8h]
  unsigned __int8 v52; // [rsp+B8h] [rbp+10h]

  v52 = a2;
  v4 = 0;
  v5 = (unsigned __int8)a1;
  v47 = 0;
  v6 = 0;
  v8 = a2;
  LOBYTE(v49) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *((_QWORD *)&v49 + 1) = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v49);
  v11 = 1;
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
  v12 = *(unsigned int *)(UserSessionState + 15056);
  if ( v8 )
  {
    *(_DWORD *)(UserSessionState + 15056) = v12 & ~v6;
    if ( v6 )
    {
      v47 = *(_DWORD *)(UserSessionState + 15060);
      *(_DWORD *)(UserSessionState + 15060) = 0;
    }
    else
    {
      ResetWindowKeyProcessing(0LL, v10);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v12, v10) + 15016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v14, v13) + 15016) = 0LL;
    }
  }
  else
  {
    v15 = v6 | (unsigned int)v12;
    *(_DWORD *)(UserSessionState + 15056) = v15;
    if ( v6 )
    {
      *(_DWORD *)(UserSessionState + 15060) = v15;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v15, v10) + 53604) || *(_DWORD *)(UserSessionState + 15060) != 8 )
    {
      ResetWindowKeyProcessing(0LL, v16);
    }
    else if ( !*(_DWORD *)(UserSessionState + 15064) )
    {
      v17 = W32GetUserSessionState(v14, v16);
      if ( UpdateWindowKeyWindowCloak(*(_QWORD *)(v17 + 20328), 1) )
      {
        *(_DWORD *)(UserSessionState + 15064) = 1;
      }
    }
  }
  LOBYTE(v14) = v5;
  v51 = IsSAS(v14, (unsigned int *)(UserSessionState + 15056));
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v49);
  LOBYTE(v18) = v8;
  LOBYTE(v19) = v5;
  xxxHandleVolumeUpDownKey(v19, v18);
  if ( !v51 && (*(_BYTE *)(UserSessionState + 15728) & 1) != 0 )
  {
    return 0;
  }
  if ( !v47 || !v8 )
  {
    v22 = IsHotKey(*(unsigned int *)(UserSessionState + 15056), v5);
    if ( !v22 || !v51 )
    {
      if ( *(_DWORD *)(UserSessionState + 15056) == *(_DWORD *)(UserSessionState + 15024)
        || (LOBYTE(v21) = v5, (v30 = IsUninterceptable(v21, v20)) == 0) )
      {
        if ( !v22 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v22 = (struct tagHOTKEY *)v30;
      }
    }
    goto LABEL_63;
  }
  v22 = IsHotKey(v47, 0LL);
  v23 = *(_DWORD *)(UserSessionState + 15064);
  if ( !v22 )
  {
    if ( v23 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2280);
    }
    goto LABEL_31;
  }
  if ( v23 )
  {
    if ( *((_DWORD *)v22 + 10) == -7 )
    {
LABEL_47:
      v27 = *(_DWORD *)(UserSessionState + 15064);
      ResetWindowKeyProcessing(0LL, v20);
      if ( v27 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            v28,
            v29,
            4u,
            6u,
            0xFu,
            (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
        }
        return 0;
      }
      v8 = v52;
      goto LABEL_63;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2285);
  }
  if ( *((_DWORD *)v22 + 10) == -7 )
  {
    goto LABEL_47;
  }
LABEL_63:
  if ( *(_DWORD *)(W32GetUserSessionState(v21, v20) + 53604) && !_bittest16((const signed __int16 *)v22 + 17, 0xDu) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v32,
        v33,
        4u,
        6u,
        0x10u,
        (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
    }
    return 0;
  }
LABEL_31:
  WindowArrangementSequence::TestSequence(
    v22,
    (const struct tagHOTKEY *)v5,
    v6,
    *(_DWORD *)(UserSessionState + 15056),
    v8 ^ 1);
  if ( v47 == 2 && v8 || *(_DWORD *)(UserSessionState + 15056) == 6 && (_BYTE)v5 == 121 && !v8 )
  {
    TooltipDismiss::DismissTooltips(v25, v24);
  }
  if ( !v22 )
  {
    return (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline()
        && v8
        && (_BYTE)v5 == 0x86
        && xxxCompletePendingCopilotKeyBreak(1);
  }
  v34 = *((_WORD *)v22 + 17);
  if ( v34 < 0 && !v51 && a4 && a4[1] != 4 )
  {
    return 0;
  }
  v50 = 0LL;
  v35 = 32832LL;
  v49 = 0LL;
  if ( (v34 & 0x8040) == 0 )
  {
    if ( (unsigned int)HasRawInputForegroundTarget(&v49, v24) )
    {
      v35 = *(_QWORD *)(*((_QWORD *)&v49 + 1) + 464LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v35 + 824) + 100LL) & 0x200) != 0 )
      {
        return 0;
      }
    }
  }
  v36 = *((_DWORD *)v22 + 10);
  if ( v36 == -7 )
  {
LABEL_121:
    ReportPenKey(*(_DWORD *)(UserSessionState + 15056), v5);
    LOBYTE(v45) = v8;
    v48 = a4;
    v46 = xxxReportHotKey((__int64)v22, v45, &v48) - 1;
    if ( v46 )
    {
      if ( v46 != 1 )
      {
        return v47 == 0;
      }
      return 1;
    }
    return 0;
  }
  if ( (unsigned int)(v36 + 6) > 1 )
  {
    v38 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v24) + 20328) + 40LL) + 64LL);
    if ( (v38 & 1) != 0
      && !_bittest16((const signed __int16 *)v22 + 17, 0xDu)
      && *(_DWORD *)(W32GetUserSessionState(v38, v37) + 53604) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v39) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v40,
          v41,
          4u,
          6u,
          0x11u,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      return 0;
    }
    if ( !v47 && v8 )
    {
      return 0;
    }
    if ( v51 || (_BYTE)v5 == 27 && *(_DWORD *)(UserSessionState + 15056) == 2 )
    {
      zzzDesktopSwitchSideEffects();
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 224LL) )
      {
        CancelMagnificationInputTransform();
      }
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v42 = PtiCurrent();
        MagpClearDesktopMonitorInputTransforms(*((_QWORD *)v42 + 62));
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
        v43 = (a3 & 1) == 0;
        break;
      case 0xD:
        v43 = (a3 & 8) == 0;
        break;
      case 0x1B:
        if ( (a3 & 2) != 0 && (*(_DWORD *)(UserSessionState + 15056) & 3) == 1 )
        {
          return 0;
        }
        if ( (a3 & 0x40) != 0 )
        {
          v44 = (*(_DWORD *)(UserSessionState + 15056) & 3) == 2;
          goto LABEL_119;
        }
LABEL_120:
        if ( IsPenQuickLaunchAndShouldBeDisabled(*(_DWORD *)(UserSessionState + 15056), v5) )
        {
          return 0;
        }
        goto LABEL_121;
      case 0x20:
        v43 = (a3 & 4) == 0;
        break;
      case 0x2C:
        if ( (a3 & 0x20) != 0 && (*(_DWORD *)(UserSessionState + 15056) & 3) == 0 )
        {
          return 0;
        }
        v43 = (a3 & 0x10) == 0;
        break;
      default:
        goto LABEL_120;
    }
    if ( !v43 )
    {
      v44 = (*(_DWORD *)(UserSessionState + 15056) & 3) == 1;
LABEL_119:
      if ( v44 )
      {
        return 0;
      }
      goto LABEL_120;
    }
    goto LABEL_120;
  }
  if ( !v8 )
  {
    return xxxActivateDebugger(*((_WORD *)v22 + 16));
  }
  return v4;
}
