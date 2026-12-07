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

char __fastcall anonymous_namespace_::FAllowForegroundActivate(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // si
  char v9; // bl
  void *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // si
  char v15; // r14
  __int64 v16; // rbx
  void *v17; // r9
  char v18; // si
  char v19; // r14
  __int64 v20; // rbx
  void *v21; // r9
  char v22; // bl
  char v23; // di
  void *v24; // r9
  int v26; // eax
  char v27; // si
  char v28; // di
  void *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 UserSessionState; // rax
  int v34; // eax
  char v35; // si
  char v36; // di
  void *v37; // r9
  int v38; // eax
  char v39; // si
  char v40; // r15
  __int64 v41; // rax
  char v42; // bl
  char v43; // di
  void *v44; // r9
  char v45; // si
  char v46; // bl
  void *v47; // r9
  __int64 v48; // [rsp+20h] [rbp-58h]
  int v49; // [rsp+40h] [rbp-38h]
  int v50; // [rsp+40h] [rbp-38h]

  v3 = PtiCurrent(a1, a2);
  v4 = *((_QWORD *)v3 + 58);
  if ( anonymous_namespace_::RemoveForegroundActivate(v6, v5) )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v7) + 20328);
    if ( *((_QWORD *)v3 + 62) != v11
      || (v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 20064), v12 == *((_QWORD *)v3 + 59))
      || (unsigned int)IsForegroundLocked(v12) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v45 = 0;
      }
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          v47,
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      return 0;
    }
    v13 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v13 + 27) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_QWORD *)a1;
        v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v17,
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v16);
      }
    }
    else
    {
      if ( *(_DWORD *)(v13 + 236) != 15 )
      {
        if ( *(int *)(v4 + 12) >= 0 )
        {
          if ( (unsigned int)IsImmersiveBroker(v4)
            && (unsigned int)IsImmersiveBandOrShellManaged(a1)
            && (*(_DWORD *)(a1 + 384) & 4) == 0 )
          {
            LOBYTE(v26) = IAMThreadAccessGranted(v3);
            if ( v26 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1457);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v27 = 0;
            }
            v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v49 = *(_DWORD *)(v4 + 12);
              v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v27,
                v28,
                v29,
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                v49);
            }
            return 0;
          }
          if ( (unsigned int)IsImmersiveBroker(v4) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v30) + 20064) )
            {
              v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 20064);
              if ( *(_QWORD *)(v32 + 144) )
              {
                UserSessionState = W32GetUserSessionState(v32);
                if ( (unsigned int)IsImmersiveBandOrShellManaged(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20064)
                                                                           + 144LL)) )
                {
                  LOBYTE(v34) = IAMThreadAccessGranted(v3);
                  if ( v34 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1468);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                    || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v35 = 0;
                  }
                  v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v50 = *(_DWORD *)(v4 + 56);
                    v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v35,
                      v36,
                      v37,
                      4u,
                      2u,
                      0x21u,
                      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                      v50);
                  }
                  return 0;
                }
              }
            }
          }
          if ( !anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2) )
          {
            LOBYTE(v38) = IAMThreadAccessGranted(v3);
            if ( v38 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1477);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v39 = 0;
            }
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_Dq(
                WPP_GLOBAL_Control->Logger,
                v39,
                v40,
                *(void **)(v41 + 56744),
                v48,
                2u,
                0x22u,
                (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
            }
            return 0;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v42 = 0;
          }
          v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v42,
              v43,
              v44,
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
            || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v22 = 0;
          }
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              v24,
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
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_QWORD *)a1;
        v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          v21,
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v20);
      }
    }
  }
  else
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
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v10,
        4u,
        2u,
        0x1Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  return 0;
}
