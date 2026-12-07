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
  char v5; // di
  char v6; // r14
  char v7; // r15
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rbx
  void (__fastcall *v11)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *); // r12
  struct tagTHREADINFO *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagWND *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // r9
  void (__fastcall *v33)(struct tagWND *, _QWORD, WPARAM, __int64, struct tagSBCALC *); // r10
  char v34; // si
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  char v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rax
  char v41; // bl
  __int64 v42; // rax
  __int64 v43; // [rsp+28h] [rbp-49h]
  __int64 v44; // [rsp+30h] [rbp-41h]
  __int64 v45; // [rsp+40h] [rbp-31h]
  struct tagMSG v46; // [rsp+78h] [rbp+7h] BYREF

  memset(&v46, 0, sizeof(v46));
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      9u,
      0x31u,
      (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      v8,
      (__int16)a2,
      SWORD1(a2));
  }
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  if ( v10
    && (v11 = *(void (__fastcall **)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *))(v10 + 48)) != 0LL )
  {
    if ( (*(_DWORD *)v10 & 2) != 0 )
    {
      SetOrClrWF(1, a1, 0x620u, 1);
    }
    v12 = PtiCurrent();
    if ( !*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) )
    {
      goto LABEL_22;
    }
    v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20064);
    if ( !*(_QWORD *)(v18 + 136) )
    {
      goto LABEL_22;
    }
    v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20064);
    if ( v20 != *((_QWORD *)v12 + 59) )
    {
      goto LABEL_22;
    }
    v21 = 33;
    v23 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064);
    if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v23 + 136) + 16LL) != v12 )
    {
      v21 = 49;
    }
    v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064);
    v26 = *(struct tagTHREADINFO **)(*(_QWORD *)(v25 + 136) + 16LL) == v12
        ? a1
        : *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 20064) + 136LL);
    xxxWindowEvent(0x80000004, v26, 0, 3, v21);
    if ( v10 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
    {
LABEL_22:
      xxxWindowEvent(0x12u, a1, ((*(_DWORD *)v10 & 2) != 0) | 0xFFFFFFFA, 0, 0);
      v11(a1, 513LL, 0LL, a2, a3);
      while ( *(struct tagWND **)(*((_QWORD *)v12 + 59) + 128LL) == a1 )
      {
        if ( !(unsigned int)xxxInternalGetMessage(&v46, 1, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v5 = 0;
          }
          v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v39 = *(_QWORD *)a1;
            v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v5,
              v38,
              *(void **)(v40 + 56744),
              4u,
              9u,
              0x33u,
              (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
              v39);
          }
          return;
        }
        if ( !(unsigned int)xxxCallMsgFilter((__int64)&v46, 5LL) )
        {
          if ( v46.hwnd == *(HWND *)a1 && (v46.message - 512 <= 0xE || v46.message - 256 <= 9) )
          {
            v30 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
            if ( !v30 || !*(_QWORD *)(v30 + 48) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v5 = 0;
              }
              v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                GetMouseMessageString(v46.message, v28, v46.message, v29);
                v37 = W32GetUserSessionState(v36, v35);
                WPP_RECORDER_AND_TRACE_SF_qsDdd(
                  WPP_GLOBAL_Control->Logger,
                  v5,
                  v34,
                  *(void **)(v37 + 56744),
                  v43,
                  v44,
                  0x34u,
                  v45);
              }
              return;
            }
            v31 = SystoChar(v46.message, v46.lParam, v46.message, v46.lParam);
            v33(a1, v31, v46.wParam, v32, a3);
          }
          else
          {
            xxxTranslateMessage((__int64)&v46, 0);
            xxxDispatchMessage(&v46);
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
      v5 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v41,
        *(void **)(v42 + 56744),
        4u,
        9u,
        0x32u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
    }
  }
}
