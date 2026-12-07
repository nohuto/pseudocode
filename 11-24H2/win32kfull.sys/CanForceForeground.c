/*
 * XREFs of ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_LockSetForegroundWindow@@YA_NI@Z
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     EditionAllowProcessLaunchForegroundPolicy
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall CanForceForeground(const struct tagPROCESSINFO *a1)
{
  char v2; // di
  char v3; // bp
  char v4; // r14
  int v5; // ebx
  __int64 UserSessionState; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // bl
  char v11; // si
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  int v17; // ebp
  char v18; // bl
  char v19; // si
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // bl
  char v23; // si
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // bl
  char v32; // si
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned int *v35; // rax
  char v36; // bl
  char v37; // si
  __int64 v38; // rax
  char v39; // bl
  __int64 v40; // rax
  char v42; // bl
  char v43; // si
  __int64 v44; // rax
  char v45; // bl
  char v46; // si
  __int64 v47; // rax
  __int64 v48; // [rsp+40h] [rbp-28h]

  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = *((_DWORD *)a1 + 14);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x2Fu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v5);
  }
  v7 = LastWokenThread::Test((__int64)a1, 0LL);
  if ( !v7 )
  {
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56744),
        4u,
        2u,
        0x30u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  if ( v7 == 3 )
  {
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 56744),
        4u,
        2u,
        0x31u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v8) + 20080) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
        4u,
        2u,
        0x32u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v9) + 20080);
  if ( *(const struct tagPROCESSINFO **)(v13 + 464) == a1 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        4u,
        2u,
        0x33u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  v17 = *((_DWORD *)a1 + 3) & 0x80100;
  if ( v17 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v48) = v17;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56744),
        4u,
        2u,
        0x34u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v48);
    }
    return 1;
  }
  if ( a1 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v13) + 20008) )
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 56744),
        4u,
        2u,
        0x35u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v21) + 20064) )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56744),
        4u,
        2u,
        0x36u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v25) + 20028) )
  {
    v30 = W32GetUserSessionState(v29);
    if ( PsGetProcessDebugPort(**(_QWORD **)(*(_QWORD *)(v30 + 20080) + 464LL)) || (LastWokenThread::GetKind() & 1) != 0 )
    {
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 56744),
          4u,
          2u,
          0x37u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 1;
    }
  }
  v34 = *(_QWORD *)(W32GetUserSessionState(v29) + 3056);
  v35 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v34, *v35) )
  {
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 56744),
        4u,
        2u,
        0x38u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v39,
      *(void **)(v40 + 56744),
      4u,
      2u,
      0x39u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  return 0;
}
