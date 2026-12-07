/*
 * XREFs of ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 *     ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall UpdateActionForShowCmd(unsigned int a1, struct _WINDOW_ACTION *a2)
{
  char v4; // r14
  char v5; // bl
  char v6; // bp
  __int64 v7; // rax
  char v8; // bp
  __int64 v9; // rax
  char v10; // r15
  __int64 v11; // rax
  char v12; // r12
  char v13; // r15
  __int64 v14; // rax
  char v15; // al
  char v16; // r15
  char v17; // bp
  __int64 UserSessionState; // rax
  char v19; // di
  __int64 v20; // rax

  a2->visible = 0;
  v4 = 0;
  v5 = 1;
  if ( a1 > 6 )
  {
    if ( a1 != 7 )
    {
      if ( a1 == 8 )
      {
LABEL_60:
        a2->kinds |= 1u;
        a2->visible = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v16 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v17 = 0;
        }
        if ( v16 || v17 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 56744),
            5u,
            4u,
            0x34u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
LABEL_70:
        if ( v4 )
        {
          a2->kinds |= 0x10u;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v5 = 0;
          }
          if ( v19 || v5 )
          {
            v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v5,
              *(void **)(v20 + 56744),
              5u,
              4u,
              0x35u,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
          }
        }
        return;
      }
      if ( a1 == 9 || a1 == 10 )
      {
        goto LABEL_35;
      }
      if ( a1 != 11 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1790);
        return;
      }
    }
LABEL_46:
    a2->kinds |= 0x20u;
    a2->placementState = WPS_MINIMIZED;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 56744),
        5u,
        4u,
        0x32u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
    }
    if ( a1 == 2 || (v15 = 0, a1 == 7) )
    {
      v15 = 1;
    }
    v4 = a1 == 2;
    if ( !v15 )
    {
      goto LABEL_70;
    }
    goto LABEL_60;
  }
  if ( a1 == 6 )
  {
    goto LABEL_46;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      goto LABEL_35;
    }
    if ( a1 != 2 )
    {
      if ( a1 == 3 )
      {
        a2->kinds |= 0x20u;
        a2->placementState = WPS_MAXIMIZED;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v4 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v6 = 0;
        }
        if ( v4 || v6 )
        {
          v7 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v6,
            *(void **)(v7 + 56744),
            5u,
            4u,
            0x33u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        goto LABEL_18;
      }
      if ( a1 != 4 )
      {
LABEL_18:
        v4 = 1;
        goto LABEL_60;
      }
LABEL_35:
      a2->kinds |= 0x20u;
      a2->placementState = WPS_NORMAL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 1;
      }
      if ( v10 || v4 )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v4,
          *(void **)(v11 + 56744),
          5u,
          4u,
          0x31u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      v4 = a1 != 4;
      goto LABEL_60;
    }
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v4 = WPP_GLOBAL_Control->Level >= 5u;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v4 || v8 )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v8,
      *(void **)(v9 + 56744),
      5u,
      4u,
      0x30u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
  }
  a2->kinds |= 1u;
}
