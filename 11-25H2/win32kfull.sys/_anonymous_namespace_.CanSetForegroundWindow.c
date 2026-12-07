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

__int64 __fastcall anonymous_namespace_::CanSetForegroundWindow(struct tagWND *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbp
  int *v7; // r14
  char v8; // bp
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // di
  char v13; // bp
  void *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // di
  char v19; // bp
  void *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // di
  char v24; // bp
  void *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // di
  char v31; // bp
  void *v32; // r9
  __int64 v33; // rax
  char v34; // di
  char v35; // bp
  void *v36; // r9
  __int64 v37; // rax
  char v38; // di
  __int64 v39; // rdx
  __int64 v40; // rcx
  char v41; // bp
  void *v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  char v45; // bp
  void *v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rdx
  char v49; // bp
  void *v50; // r9
  __int64 v51; // rdx
  WPP_TRACE_CONTROL_BLOCK *v52; // rcx
  char v53; // r14
  char v54; // r15
  __int64 v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  __int64 v59; // rcx
  char v60; // r15
  WPP_TRACE_CONTROL_BLOCK *v61; // rdx
  char v62; // r14
  void *v63; // r9
  const char *v64; // rax
  __int64 v65; // rdx
  int v66; // eax

  v6 = (__int64 *)PtiCurrent();
  v7 = (int *)v6[58];
  if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) == 15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x24u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1LL;
  }
  if ( v7[3] < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20016) = 0LL;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        2u,
        0x25u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328);
  if ( v6[62] == v16 && a2 == 31 )
  {
    *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20016) = 0LL;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        v20,
        4u,
        2u,
        0x26u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( (unsigned int)IsCurrentProcessDwm() && !IsGhostWindowClass(a1, v21) )
  {
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        v25,
        4u,
        2u,
        0x27u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v22, v21) + 20028) )
  {
    if ( IsDebuggerAttached((const struct tagPROCESSINFO *)v7) && IsNonImmersiveBand((__int64)a1) )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          v32,
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 2LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20064) )
    {
      v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20064);
      if ( *(_QWORD *)(v27 + 144) )
      {
        v33 = W32GetUserSessionState(v27, v26);
        if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 20064)
                                                                                        + 144LL)
                                                                            + 16LL)
                                                                + 464LL)) )
        {
          if ( IsNonImmersiveBand((__int64)a1) )
          {
            v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v26) + 56744);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v34,
                v35,
                v36,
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
  v37 = W32GetUserSessionState(v27, v26);
  v38 = 1;
  if ( v6 == (__int64 *)GetProp((__int64)a1, *(unsigned __int16 *)(v37 + 42554), 1u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v38 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v39) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v41,
        v42,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( v7 == *(int **)(W32GetUserSessionState(v40, v39) + 50336) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v38 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v43) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v45,
        v46,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 2LL;
  }
  if ( !(unsigned int)IsForegroundLocked(v44, v43) )
  {
    if ( (unsigned int)IsDesktopApp(v6[58]) )
    {
      LOBYTE(v47) = 1;
      if ( (unsigned int)LastWokenThread::Test((__int64)v7, v47) == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v38 = 0;
        }
        v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v48) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v38,
            v49,
            v50,
            4u,
            2u,
            0x2Cu,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        return 2LL;
      }
    }
  }
  if ( !anonymous_namespace_::CheckImmersiveForegroundAccess((__int64)a1, a2) )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v53 = 0;
    }
    v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 56744),
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    if ( v6[62] == *(_QWORD *)(W32GetUserSessionState(v52, v51) + 20328) )
    {
      LOBYTE(v57) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v6, v56);
      if ( v57 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1698);
      }
    }
    return 1LL;
  }
  v60 = anonymous_namespace_::CheckCanonicalForegroundAccess(a2);
  v61 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v59 = WPP_GLOBAL_Control->Flags[0], (v59 & 2) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v38 = 0;
  }
  v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v63 = *(void **)(W32GetUserSessionState(v59, WPP_GLOBAL_Control) + 56744);
    v64 = "HasRight";
    if ( !v60 )
    {
      v64 = "NoRights";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v38,
      v62,
      v63,
      4u,
      2u,
      0x2Eu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v64);
  }
  if ( v60 )
  {
    return 2LL;
  }
  if ( v6[62] == *(_QWORD *)(W32GetUserSessionState(v59, v61) + 20328) )
  {
    LOBYTE(v66) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v6, v65);
    if ( v66 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1716);
    }
  }
  return 0LL;
}
