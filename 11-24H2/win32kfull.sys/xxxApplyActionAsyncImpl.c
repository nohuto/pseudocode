/*
 * XREFs of ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall xxxApplyActionAsyncImpl(struct tagWND *a1, struct CMonitorTopology *a2, struct _WINDOW_ACTION *a3)
{
  char v3; // r15
  unsigned int *v5; // rbx
  char v7; // di
  struct CMonitorTopology *v8; // r8
  char v9; // bl
  void *v10; // r9
  int v11; // eax
  char v12; // r13
  char v13; // bl
  void *v14; // r9
  char v15; // r12
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  WINDOW_ACTION_KINDS kinds; // eax
  int v20; // ecx
  int v21; // r9d
  char v22; // bl
  void *v23; // r9
  char v24; // r14
  __int64 v25; // rbx
  __int64 v26; // rax
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v29; // [rsp+5Ch] [rbp-A4h]
  __int128 v30; // [rsp+6Ch] [rbp-94h]
  int v31; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+84h] [rbp-7Ch]
  _BYTE v33[60]; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int *v34; // [rsp+128h] [rbp+28h]

  v3 = 0;
  v5 = (unsigned int *)a2;
  v7 = 1;
  if ( (*((_DWORD *)a1 + 96) & 0x10) == 0
    || !_bittest((const signed __int32 *)a3, 0xAu)
    || !_bittest((const signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20328) + 48LL), 0xAu)
    || (v28 = 1,
        v29 = 0LL,
        v30 = 0LL,
        SaveSystemOperationData(a1, (const struct AdvancedWindowPos::SystemOperationData *)&v28)) )
  {
    if ( xxxResolveArrangePosition(a1, (const struct CMonitorTopology *)v5, a3) )
    {
      memset_0(&v31, 0, 0xB8uLL);
      if ( !Validateaction(a3, (struct AdvancedWindowPos::WindowAction *)&v31) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v9,
            v10,
            3u,
            4u,
            0x84u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
        }
        return 0;
      }
      if ( (v31 & 0x200) != 0 )
      {
        v11 = *((_DWORD *)a1 + 95);
        v31 &= ~0x200u;
        v12 = 1;
        if ( (v11 & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v13,
              v14,
              3u,
              4u,
              0x85u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
          }
          return 0;
        }
      }
      else
      {
        v12 = 0;
      }
      if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v15 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v3 = 1;
        }
        if ( v15 || v3 )
        {
          v16 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v15,
            v3,
            *(void **)(UserSessionState + 56744),
            5u,
            4u,
            0x86u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            v16);
          v5 = (unsigned int *)a2;
        }
        if ( v12 )
        {
          DesktopRecalc::SetLastInterceptedTopology(a1, (struct tagWND *)v5, v8);
        }
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          838LL,
          0LL,
          (ULONG_PTR *)a3,
          0,
          0,
          0LL,
          1u,
          1);
        return 1;
      }
      kinds = a3->kinds;
      v20 = v32 | 0x2000;
      v32 |= 0x2000u;
      if ( (kinds & 0x10) != 0 && (a3->modifiers & 2) != 0 )
      {
        v32 = v20 | 2;
      }
      if ( !IsTopLevelWindow((__int64)a1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v22,
            v23,
            3u,
            4u,
            0x87u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
        }
        return 0;
      }
      if ( !v12 )
      {
LABEL_54:
        if ( (v21 & 0x400) != 0 )
        {
          if ( !PopFrontSystemOperationData(a1, (struct AdvancedWindowPos::SystemOperationData *)v33) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v7 = 0;
            }
            v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v25 = *(_QWORD *)a1;
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v7,
                v24,
                *(void **)(v26 + 56744),
                3u,
                4u,
                0x88u,
                (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
                v25);
            }
            return 0;
          }
          v21 = v31;
        }
        if ( v21 )
        {
          v34 = v5;
          AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)&v31, 2u);
        }
        return 1;
      }
      if ( DesktopRecalc::BeginApplyWindowActionOld(a1, (struct tagWND *)v5[3]) )
      {
        v21 = v31;
        goto LABEL_54;
      }
    }
  }
  return 0;
}
