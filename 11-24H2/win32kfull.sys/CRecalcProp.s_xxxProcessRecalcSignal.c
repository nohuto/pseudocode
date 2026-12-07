/*
 * XREFs of ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     FreeHwndList
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall CRecalcProp::s_xxxProcessRecalcSignal(__int64 a1, HWND a2)
{
  char v2; // r12
  int v4; // edi
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // r15
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  char v8; // bl
  char v9; // r13
  __int64 v10; // rax
  char v11; // dl
  struct tagBWL *v12; // rax
  struct tagBWL *v13; // r15
  bool v14; // zf
  HWND *v15; // rdi
  BOOL v16; // esi
  HWND v17; // rax
  const char *v18; // r15
  __int64 UserSessionState; // rax
  char v20; // di
  __int64 v21; // rax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+5Ch] [rbp-24h]
  __int64 v28; // [rsp+68h] [rbp-18h]
  int v29; // [rsp+70h] [rbp-10h]
  struct tagTHREADINFO *v30; // [rsp+C0h] [rbp+40h]

  v2 = 0;
  v4 = a1;
  if ( (_DWORD)a1 )
  {
    if ( (unsigned int)(a1 - 1) <= 1 )
    {
      v6 = PtiCurrent(a1, (__int64)a2);
      v30 = v6;
      v7 = WPP_GLOBAL_Control;
      v8 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v5 = WPP_GLOBAL_Control->Flags[0], (v5 & 0x40) == 0)
        || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v9 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v2 = 1;
      }
      if ( v9 || v2 )
      {
        if ( v4 == 1 )
        {
          v18 = "thread";
        }
        else
        {
          v18 = "thread deferred";
          if ( v4 != 2 )
          {
            v18 = "UNKNOWN";
          }
        }
        UserSessionState = W32GetUserSessionState(v5);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v9,
          v2,
          *(void **)(UserSessionState + 56744),
          5u,
          7u,
          0x46u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v18);
        v6 = v30;
      }
      *((_QWORD *)v6 + 172) &= ~0x4000000000uLL;
      ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x20, (__int64)v7);
      v10 = DesktopWindowFromDesktop(*((_QWORD *)v6 + 62));
      v12 = BuildHwndList(*(struct tagWND **)(v10 + 112), 32 * v11 + 2, (__int64)v6, 1);
      v13 = v12;
      if ( v12 )
      {
        v14 = v4 == 1;
        v15 = (HWND *)((char *)v12 + 32);
        v16 = !v14;
        while ( 1 )
        {
          v17 = *v15;
          if ( *v15 == (HWND)1 )
          {
            break;
          }
          v25 = 0LL;
          v27 = 0LL;
          v26 = 0;
          v28 = 0LL;
          v29 = v16;
          CRecalcProp::s_xxxProcessTopologyChange(v17, (struct CRecalcContext *)&v25);
          ++v15;
        }
        FreeHwndList(v13);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v20,
            *(void **)(v21 + 56744),
            2u,
            7u,
            0x47u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        }
      }
    }
  }
  else
  {
    v22 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v22 = 0;
    }
    if ( v23 || v22 )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v23,
        v22,
        *(void **)(v24 + 56744),
        5u,
        7u,
        0x45u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        a2);
    }
    v25 = 0LL;
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 2;
    CRecalcProp::s_xxxProcessTopologyChange(a2, (struct CRecalcContext *)&v25);
  }
}
