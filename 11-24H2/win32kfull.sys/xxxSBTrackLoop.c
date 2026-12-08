/*
 * XREFs of ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GetMouseMessageString
 *     SetOrClrWF
 *     SystoChar
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qsDdd
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxTranslateMessage
 *     xxxWindowEvent
 */

void __fastcall xxxSBTrackLoop(struct tagWND *a1, __int64 a2, struct tagSBCALC *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  WPP_TRACE_CONTROL_BLOCK **v6; // rdx
  char v7; // di
  char v8; // r14
  char v9; // r15
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rbx
  void (__fastcall *v13)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *); // r12
  struct tagTHREADINFO *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct tagWND *v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // r9
  void (__fastcall *v26)(struct tagWND *, _QWORD, WPARAM, __int64, struct tagSBCALC *); // r10
  __int64 v27; // rdx
  char v28; // si
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // r14
  __int64 v32; // rbx
  __int64 v33; // rax
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // [rsp+28h] [rbp-49h]
  __int64 v37; // [rsp+30h] [rbp-41h]
  __int64 v38; // [rsp+40h] [rbp-31h]
  struct tagMSG v39; // [rsp+78h] [rbp+7h] BYREF

  memset(&v39, 0, sizeof(v39));
  v5 = WPP_GLOBAL_Control;
  v6 = &WPP_GLOBAL_Control;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      9u,
      0x31u,
      (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      v10,
      (__int16)a2,
      SWORD1(a2));
    v6 = &WPP_GLOBAL_Control;
  }
  v12 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  if ( v12
    && (v13 = *(void (__fastcall **)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *))(v12 + 48)) != 0LL )
  {
    if ( (*(_DWORD *)v12 & 2) != 0 )
    {
      SetOrClrWF(1, a1, 0x620u, 1);
    }
    v14 = PtiCurrent((__int64)v5, (__int64)v6);
    if ( !*(_QWORD *)(W32GetUserSessionState(v15) + 20064) )
    {
      goto LABEL_22;
    }
    v17 = *(_QWORD *)(W32GetUserSessionState(v16) + 20064);
    if ( !*(_QWORD *)(v17 + 136) )
    {
      goto LABEL_22;
    }
    v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 20064);
    if ( v18 != *((_QWORD *)v14 + 59) )
    {
      goto LABEL_22;
    }
    v19 = 33;
    v20 = *(_QWORD *)(W32GetUserSessionState(v18) + 20064);
    if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v20 + 136) + 16LL) != v14 )
    {
      v19 = 49;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 20064);
    v22 = *(struct tagTHREADINFO **)(*(_QWORD *)(v21 + 136) + 16LL) == v14
        ? a1
        : *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v21) + 20064) + 136LL);
    xxxWindowEvent(0x80000004, v22, 0, 3, v19);
    if ( v12 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
    {
LABEL_22:
      xxxWindowEvent(0x12u, a1, ((*(_DWORD *)v12 & 2) != 0) | 0xFFFFFFFA, 0, 0);
      v13(a1, 513LL, 0LL, a2, a3);
      while ( *(struct tagWND **)(*((_QWORD *)v14 + 59) + 128LL) == a1 )
      {
        if ( !(unsigned int)xxxInternalGetMessage(&v39, 1, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v7 = 0;
          }
          v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v32 = *(_QWORD *)a1;
            v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v7,
              v31,
              *(void **)(v33 + 56744),
              4u,
              9u,
              0x33u,
              (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
              v32);
          }
          return;
        }
        if ( !(unsigned int)xxxCallMsgFilter((__int64)&v39, 5LL) )
        {
          if ( v39.hwnd == *(HWND *)a1 && (v39.message - 512 <= 0xE || v39.message - 256 <= 9) )
          {
            v23 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
            if ( !v23 || !*(_QWORD *)(v23 + 48) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v7 = 0;
              }
              v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                GetMouseMessageString(v39.message);
                v30 = W32GetUserSessionState(v29);
                WPP_RECORDER_AND_TRACE_SF_qsDdd(
                  WPP_GLOBAL_Control->Logger,
                  v7,
                  v28,
                  *(void **)(v30 + 56744),
                  v36,
                  v37,
                  0x34u,
                  v38);
              }
              return;
            }
            v24 = SystoChar(v39.message, v39.lParam);
            v26(a1, v24, v39.wParam, v25, a3);
          }
          else
          {
            xxxTranslateMessage((__int64)&v39, 0LL);
            xxxDispatchMessage(&v39, v27);
          }
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v34,
        *(void **)(v35 + 56744),
        4u,
        9u,
        0x32u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
    }
  }
}
