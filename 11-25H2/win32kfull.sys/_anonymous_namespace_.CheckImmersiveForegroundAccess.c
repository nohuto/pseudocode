/*
 * XREFs of _anonymous_namespace_::CheckImmersiveForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckImmersiveForegroundAccess(__int64 a1, char a2)
{
  __int64 CurrentProcessWin32Process; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r14
  char v9; // r14
  char v10; // r15
  int v11; // ebx
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // cl
  char v17; // al
  char v18; // bl
  bool v19; // zf
  unsigned __int64 v20; // r15
  char v21; // r14
  int v22; // ebx
  int v23; // edi
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // r14
  void *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  char v32; // r14
  void *v33; // r9
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  int v38; // [rsp+40h] [rbp-38h]
  int v39; // [rsp+40h] [rbp-38h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v5 = (_DWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_DWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v8 = (unsigned int)IsDesktopApp((__int64)v5) != 0;
  if ( (v5[202] & 0x100LL) == 0 )
  {
    v13 = 1;
    if ( v5[75] )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
      {
        v16 = a2;
        v17 = a2 | 1;
        v18 = a2 & 0xFE;
        v19 = (v16 & 8) == 0;
        v15 = 16LL;
        if ( !v19 )
        {
          v18 = v17;
        }
        if ( (v18 & 0x10) != 0 )
        {
          a2 = v18 | 2;
        }
        else
        {
          a2 = v18 & 0xFD;
        }
      }
      if ( (a2 & 1) == 0 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL);
        if ( !UIPrivilegeIsolation::IsSameAppContainer(
                (__int64)(v5 + 74),
                (v20 + 296) & ((unsigned __int128)-(__int128)v20 >> 64),
                1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v13 = 0;
          }
          v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v22 = *(_DWORD *)(v20 + 56);
            v23 = v5[14];
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v13,
              v21,
              *(void **)(UserSessionState + 56744),
              4u,
              2u,
              0x11u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v23,
              v22);
          }
          return 0;
        }
      }
      if ( (a2 & 2) != 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1273);
        }
LABEL_40:
        if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064) )
        {
          v30 = *(_QWORD *)(W32GetUserSessionState(v29, v6) + 20064);
          if ( *(_QWORD *)(v30 + 144) )
          {
            v31 = W32GetUserSessionState(v30, v6);
            if ( (unsigned int)IsImmersiveBand(*(_QWORD *)(*(_QWORD *)(v31 + 20064) + 144LL)) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v13 = 0;
              }
              v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v39 = v5[14];
                v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 56744);
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v13,
                  v32,
                  v33,
                  4u,
                  2u,
                  0x13u,
                  (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                  v39);
              }
              return 0;
            }
          }
        }
LABEL_51:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v35 = 0;
        }
        v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 56744),
            4u,
            2u,
            0x14u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        return 1;
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20064) )
      {
        v25 = W32GetUserSessionState(v7, v6);
        v26 = PtiKbdFromQ(*(_QWORD *)(v25 + 20064));
        if ( !UIPrivilegeIsolation::IsSameAppContainer(
                (__int64)(v5 + 74),
                (*(_QWORD *)(v26 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v26 + 464) != 0LL),
                1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v13 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = v5[14];
            v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v13,
              v27,
              v28,
              4u,
              2u,
              0x12u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v38);
          }
          return 0;
        }
      }
    }
    if ( !v8 )
    {
      goto LABEL_51;
    }
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = v5[14];
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v12 + 56744),
      4u,
      2u,
      0x10u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v11);
  }
  return 1;
}
