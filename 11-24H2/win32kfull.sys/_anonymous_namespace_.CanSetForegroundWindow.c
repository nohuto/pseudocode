/*
 * XREFs of _anonymous_namespace_::CanSetForegroundWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _GetProp
 *     IAMThreadAccessGranted
 *     IsForegroundLocked
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall anonymous_namespace_::CanSetForegroundWindow(struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 v4; // rcx
  __int64 *v5; // rbp
  int *v6; // r14
  char v7; // bp
  char v8; // r14
  __int64 UserSessionState; // rax
  char v10; // di
  char v11; // bp
  void *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  char v18; // bp
  void *v19; // r9
  __int64 v20; // rcx
  char v21; // di
  char v22; // bp
  void *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // di
  char v27; // bp
  void *v28; // r9
  __int64 v29; // rax
  char v30; // di
  char v31; // bp
  void *v32; // r9
  __int64 v33; // rax
  char v34; // di
  __int64 v35; // rcx
  char v36; // bp
  void *v37; // r9
  __int64 v38; // rcx
  char v39; // bp
  void *v40; // r9
  __int64 v41; // rdx
  char v42; // bp
  void *v43; // r9
  __int64 v44; // rdx
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // r14
  char v47; // r15
  __int64 v48; // rax
  int v49; // eax
  __int64 v51; // rcx
  char v52; // r15
  char v53; // r14
  void *v54; // r9
  const char *v55; // rax
  int v56; // eax

  v2 = a2;
  v5 = (__int64 *)PtiCurrent((__int64)a1, a2);
  v6 = (int *)v5[58];
  if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) == 15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x24u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1LL;
  }
  if ( v6[3] < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v4) + 20016) = 0LL;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        4u,
        2u,
        0x25u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(v4) + 20328);
  if ( v5[62] == v14 && v2 == 31 )
  {
    *(_QWORD *)(W32GetUserSessionState(v14) + 20016) = 0LL;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        4u,
        2u,
        0x26u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v14, v13, v15, v16) && !IsGhostWindowClass(a1) )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        v23,
        4u,
        2u,
        0x27u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v20) + 20028) )
  {
    if ( IsDebuggerAttached((const struct tagPROCESSINFO *)v6) && IsNonImmersiveBand((__int64)a1) )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          v28,
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 2LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v25) + 20064) )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v24) + 20064);
      if ( *(_QWORD *)(v24 + 144) )
      {
        v29 = W32GetUserSessionState(v24);
        if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 20064)
                                                                                        + 144LL)
                                                                            + 16LL)
                                                                + 464LL)) )
        {
          if ( IsNonImmersiveBand((__int64)a1) )
          {
            v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v30,
                v31,
                v32,
                4u,
                2u,
                0x29u,
                (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
            }
            return 2LL;
          }
        }
      }
    }
  }
  v33 = W32GetUserSessionState(v24);
  v34 = 1;
  if ( v5 == (__int64 *)GetProp((__int64)a1, *(unsigned __int16 *)(v33 + 42554), 1u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v34 = 0;
    }
    v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v36,
        v37,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( v6 == *(int **)(W32GetUserSessionState(v35) + 50336) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v34 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v39,
        v40,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( !(unsigned int)IsForegroundLocked(v38) )
  {
    if ( (unsigned int)IsDesktopApp(v5[58]) )
    {
      LOBYTE(v41) = 1;
      if ( (unsigned int)LastWokenThread::Test((__int64)v6, v41) == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v34 = 0;
        }
        v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            v42,
            v43,
            4u,
            2u,
            0x2Cu,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        return 2LL;
      }
    }
  }
  if ( !anonymous_namespace_::CheckImmersiveForegroundAccess((__int64)a1, v2) )
  {
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 56744),
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    if ( v5[62] == *(_QWORD *)(W32GetUserSessionState(v45) + 20328) )
    {
      LOBYTE(v49) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v5);
      if ( v49 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1698);
      }
    }
    return 1LL;
  }
  v52 = anonymous_namespace_::CheckCanonicalForegroundAccess(v2, v44);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v51 = WPP_GLOBAL_Control->Flags[0], (v51 & 2) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v34 = 0;
  }
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = *(void **)(W32GetUserSessionState(v51) + 56744);
    v55 = "HasRight";
    if ( !v52 )
    {
      v55 = "NoRights";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v34,
      v53,
      v54,
      4u,
      2u,
      0x2Eu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v55);
  }
  if ( v52 )
  {
    return 2LL;
  }
  if ( v5[62] == *(_QWORD *)(W32GetUserSessionState(v51) + 20328) )
  {
    LOBYTE(v56) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v5);
    if ( v56 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1716);
    }
  }
  return 0LL;
}
