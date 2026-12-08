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
  __int64 v8; // rdx
  struct CMonitorTopology *v9; // r8
  char v10; // bl
  void *v11; // r9
  int v12; // eax
  char v13; // r13
  char v14; // bl
  void *v15; // r9
  char v16; // r12
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  WINDOW_ACTION_KINDS kinds; // eax
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // r9d
  char v24; // bl
  void *v25; // r9
  __int64 v26; // rdx
  char v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rax
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+5Ch] [rbp-A4h]
  __int128 v33; // [rsp+6Ch] [rbp-94h]
  int v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+84h] [rbp-7Ch]
  _BYTE v36[60]; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int *v37; // [rsp+128h] [rbp+28h]

  v3 = 0;
  v5 = (unsigned int *)a2;
  v7 = 1;
  if ( (*((_DWORD *)a1 + 96) & 0x10) == 0
    || !_bittest((const signed __int32 *)a3, 0xAu)
    || !_bittest((const signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) + 48LL), 0xAu)
    || (v31 = 1,
        v32 = 0LL,
        v33 = 0LL,
        SaveSystemOperationData(a1, (const struct AdvancedWindowPos::SystemOperationData *)&v31)) )
  {
    if ( xxxResolveArrangePosition(a1, (const struct CMonitorTopology *)v5, a3) )
    {
      memset_0(&v34, 0, 0xB8uLL);
      if ( !Validateaction(a3, (struct AdvancedWindowPos::WindowAction *)&v34) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v10,
            v11,
            3u,
            4u,
            0x87u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        return 0;
      }
      if ( (v34 & 0x200) != 0 )
      {
        v12 = *((_DWORD *)a1 + 95);
        v34 &= ~0x200u;
        v13 = 1;
        if ( (v12 & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v14,
              v15,
              3u,
              4u,
              0x88u,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
          }
          return 0;
        }
      }
      else
      {
        v13 = 0;
      }
      if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v16 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v3 = 1;
        }
        if ( v16 || v3 )
        {
          v17 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v3,
            *(void **)(UserSessionState + 56744),
            5u,
            4u,
            0x89u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v17);
          v5 = (unsigned int *)a2;
        }
        if ( v13 )
        {
          DesktopRecalc::SetLastInterceptedTopology(a1, (struct tagWND *)v5, v9);
        }
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          838LL,
          0LL,
          (ULONG_PTR *)a3,
          0,
          0,
          0LL,
          1,
          1);
        return 1;
      }
      kinds = a3->kinds;
      v21 = v35 | 0x2000;
      v35 |= 0x2000u;
      if ( (kinds & 0x10) != 0 && (a3->modifiers & 2) != 0 )
      {
        v35 = v21 | 2;
      }
      if ( !IsTopLevelWindow((__int64)a1) )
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
          v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v24,
            v25,
            3u,
            4u,
            0x8Au,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        return 0;
      }
      if ( !v13 )
      {
LABEL_54:
        if ( (v23 & 0x400) != 0 )
        {
          if ( !PopFrontSystemOperationData(a1, (struct AdvancedWindowPos::SystemOperationData *)v36) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v7 = 0;
            }
            v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v28 = *(_QWORD *)a1;
              v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v7,
                v27,
                *(void **)(v29 + 56744),
                3u,
                4u,
                0x8Bu,
                (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
                v28);
            }
            return 0;
          }
          v23 = v34;
        }
        if ( v23 )
        {
          v37 = v5;
          AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)&v34, 2u);
        }
        return 1;
      }
      if ( DesktopRecalc::BeginApplyWindowActionOld(a1, (struct tagWND *)v5[3]) )
      {
        v23 = v34;
        goto LABEL_54;
      }
    }
  }
  return 0;
}
