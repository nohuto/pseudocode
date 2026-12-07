/*
 * XREFs of _anonymous_namespace_::FAllowForegroundActivate
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     IAMThreadAccessGranted
 *     IsForegroundLocked
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall anonymous_namespace_::FAllowForegroundActivate(__int64 a1)
{
  struct tagTHREADINFO *v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  char v7; // bl
  void *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // si
  char v14; // r14
  __int64 v15; // rbx
  void *v16; // r9
  char v17; // si
  char v18; // r14
  __int64 v19; // rbx
  void *v20; // r9
  char v21; // bl
  char v22; // di
  void *v23; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  char v28; // si
  char v29; // di
  void *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 UserSessionState; // rax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  char v41; // si
  char v42; // di
  void *v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // rdx
  char v47; // si
  char v48; // r15
  __int64 v49; // rax
  char v50; // bl
  char v51; // di
  void *v52; // r9
  char v53; // si
  char v54; // bl
  void *v55; // r9
  __int64 v56; // [rsp+20h] [rbp-58h]
  int v57; // [rsp+40h] [rbp-38h]
  int v58; // [rsp+40h] [rbp-38h]

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 58);
  if ( anonymous_namespace_::RemoveForegroundActivate() )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328);
    if ( *((_QWORD *)v2 + 62) != v10
      || (v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064), v11 == *((_QWORD *)v2 + 59))
      || (unsigned int)IsForegroundLocked(v11, v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v53 = 0;
      }
      v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v55 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v53,
          v54,
          v55,
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 0;
    }
    v12 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v12 + 27) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(_QWORD *)a1;
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v16,
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v15);
      }
    }
    else
    {
      if ( *(_DWORD *)(v12 + 236) != 15 )
      {
        if ( *(int *)(v3 + 12) >= 0 )
        {
          if ( (unsigned int)IsImmersiveBroker(v3)
            && (unsigned int)IsImmersiveBandOrShellManaged(a1)
            && (*(_DWORD *)(a1 + 384) & 4) == 0 )
          {
            LOBYTE(v26) = IAMThreadAccessGranted(v2, v25);
            if ( v26 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1457);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v28 = 0;
            }
            v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v57 = *(_DWORD *)(v3 + 12);
              v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v27) + 56744);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v28,
                v29,
                v30,
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                v57);
            }
            return 0;
          }
          if ( (unsigned int)IsImmersiveBroker(v3) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20064) )
            {
              v36 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 20064);
              if ( *(_QWORD *)(v36 + 144) )
              {
                UserSessionState = W32GetUserSessionState(v36, v35);
                if ( (unsigned int)IsImmersiveBandOrShellManaged(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20064)
                                                                           + 144LL)) )
                {
                  LOBYTE(v39) = IAMThreadAccessGranted(v2, v38);
                  if ( v39 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1468);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                    || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v41 = 0;
                  }
                  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v58 = *(_DWORD *)(v3 + 56);
                    v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v40) + 56744);
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v41,
                      v42,
                      v43,
                      4u,
                      2u,
                      0x21u,
                      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                      v58);
                  }
                  return 0;
                }
              }
            }
          }
          if ( !anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2) )
          {
            LOBYTE(v45) = IAMThreadAccessGranted(v2, v44);
            if ( v45 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1477);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v47 = 0;
            }
            v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
              WPP_RECORDER_AND_TRACE_SF_Dq(
                WPP_GLOBAL_Control->Logger,
                v47,
                v48,
                *(void **)(v49 + 56744),
                v56,
                2u,
                0x22u,
                (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
            }
            return 0;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v50 = 0;
          }
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v44) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              v52,
              4u,
              2u,
              0x23u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v21 = 0;
          }
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              v23,
              4u,
              2u,
              0x1Fu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
        }
        return 1;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(_QWORD *)a1;
        v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v20,
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v19);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        4u,
        2u,
        0x1Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  return 0;
}
