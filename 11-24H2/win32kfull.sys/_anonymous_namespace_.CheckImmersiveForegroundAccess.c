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
  __int64 v6; // rcx
  bool v7; // r14
  char v8; // r14
  char v9; // r15
  int v10; // ebx
  __int64 v11; // rax
  char v12; // si
  __int64 v13; // rcx
  char v14; // cl
  char v15; // al
  char v16; // bl
  bool v17; // zf
  unsigned __int64 v18; // r15
  char v19; // r14
  int v20; // ebx
  int v21; // edi
  __int64 UserSessionState; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // r14
  void *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  char v30; // r14
  void *v31; // r9
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  int v36; // [rsp+40h] [rbp-38h]
  int v37; // [rsp+40h] [rbp-38h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v5 = (_DWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_DWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v7 = (unsigned int)IsDesktopApp((__int64)v5) != 0;
  if ( (v5[202] & 0x100LL) == 0 )
  {
    v12 = 1;
    if ( v5[75] )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
      {
        v14 = a2;
        v15 = a2 | 1;
        v16 = a2 & 0xFE;
        v17 = (v14 & 8) == 0;
        v13 = 16LL;
        if ( !v17 )
        {
          v16 = v15;
        }
        if ( (v16 & 0x10) != 0 )
        {
          a2 = v16 | 2;
        }
        else
        {
          a2 = v16 & 0xFD;
        }
      }
      if ( (a2 & 1) == 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL);
        if ( !UIPrivilegeIsolation::IsSameAppContainer(
                (__int64)(v5 + 74),
                (v18 + 296) & ((unsigned __int128)-(__int128)v18 >> 64),
                1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v12 = 0;
          }
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = *(_DWORD *)(v18 + 56);
            v21 = v5[14];
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v12,
              v19,
              *(void **)(UserSessionState + 56744),
              4u,
              2u,
              0x11u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v21,
              v20);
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
        if ( *(_QWORD *)(W32GetUserSessionState(v6) + 20064) )
        {
          v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 20064);
          if ( *(_QWORD *)(v28 + 144) )
          {
            v29 = W32GetUserSessionState(v28);
            if ( (unsigned int)IsImmersiveBand(*(_QWORD *)(*(_QWORD *)(v29 + 20064) + 144LL)) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v12 = 0;
              }
              v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v37 = v5[14];
                v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  v30,
                  v31,
                  4u,
                  2u,
                  0x13u,
                  (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
                  v37);
              }
              return 0;
            }
          }
        }
LABEL_51:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v33 = 0;
        }
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            *(void **)(v35 + 56744),
            4u,
            2u,
            0x14u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        return 1;
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20064) )
      {
        v23 = W32GetUserSessionState(v6);
        v24 = PtiKbdFromQ(*(_QWORD *)(v23 + 20064));
        if ( !UIPrivilegeIsolation::IsSameAppContainer(
                (__int64)(v5 + 74),
                (*(_QWORD *)(v24 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v24 + 464) != 0LL),
                1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v12 = 0;
          }
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = v5[14];
            v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v12,
              v25,
              v26,
              4u,
              2u,
              0x12u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v36);
          }
          return 0;
        }
      }
    }
    if ( !v7 )
    {
      goto LABEL_51;
    }
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = v5[14];
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v11 + 56744),
      4u,
      2u,
      0x10u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v10);
  }
  return 1;
}
