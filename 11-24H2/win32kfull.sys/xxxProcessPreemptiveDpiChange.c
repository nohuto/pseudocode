/*
 * XREFs of ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddds
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     xxxNotifyMonitorChanged
 */

void __fastcall xxxProcessPreemptiveDpiChange(struct tagWND *a1, struct tagCVR *a2)
{
  struct tagWND *v3; // rdi
  __int64 v4; // r9
  __int16 v5; // r10
  unsigned int v6; // r11d
  char v7; // al
  char v8; // si
  LONG v9; // r14d
  LONG v10; // r15d
  LONG v11; // eax
  __int64 v12; // rbx
  char v13; // r14
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  char v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  __int16 WindowDpiLastNotify; // ax
  __int64 v20; // rdx
  __int16 v21; // r8
  __int64 v22; // rax
  char v23; // bl
  __int64 v24; // rax
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  bool v26; // al
  int v27; // ebx
  __int64 v28; // rdi
  __int64 v29; // rax
  const char *v30; // r10
  char v31; // r14
  __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  unsigned __int64 v35; // xmm0_8
  __int64 v36; // rax
  char v37; // bl
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  char v40; // bl
  __int64 v41; // rax
  char v42; // bl
  __int64 v43; // rax
  __int64 v44; // [rsp+20h] [rbp-99h]
  __int64 v45; // [rsp+28h] [rbp-91h]
  __int64 v46; // [rsp+30h] [rbp-89h]
  __int64 v47; // [rsp+38h] [rbp-81h]
  __int64 v48; // [rsp+40h] [rbp-79h]
  __int64 v49; // [rsp+48h] [rbp-71h]
  __int64 v50; // [rsp+50h] [rbp-69h]
  __int64 v51; // [rsp+58h] [rbp-61h]
  char v52; // [rsp+90h] [rbp-29h]
  char v53; // [rsp+91h] [rbp-28h]
  __int16 v54; // [rsp+92h] [rbp-27h]
  char top; // [rsp+94h] [rbp-25h]
  char left; // [rsp+98h] [rbp-21h]
  __int32 v58; // [rsp+A0h] [rbp-19h]
  struct tagRECT v59; // [rsp+A8h] [rbp-11h] BYREF
  __m128i v60; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v61; // [rsp+C8h] [rbp+Fh]

  v3 = a1;
  if ( (*((_DWORD *)a2 + 8) & 0x80000) == 0 )
  {
    return;
  }
  if ( (*((_DWORD *)a2 + 39) & 0x20) == 0 )
  {
    return;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
  {
    return;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x100000) == 0 )
  {
    return;
  }
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    return;
  }
  v7 = *(_BYTE *)(v4 + 31);
  v8 = 1;
  if ( (v7 & 1) != 0 || (v7 & 0x20) != 0 )
  {
    return;
  }
  v9 = *((_DWORD *)a2 + 4);
  v10 = *((_DWORD *)a2 + 5);
  left = v9;
  v59.right = v9 + *((_DWORD *)a2 + 6);
  v11 = v10 + *((_DWORD *)a2 + 7);
  v59.left = v9;
  top = v10;
  v59.top = v10;
  v59.bottom = v11;
  if ( (v5 & 0x200) != 0 )
  {
    v60.m128i_i64[0] = ValidateHmonitorNoRip(*((_QWORD *)a2 + 16));
    v12 = v60.m128i_i64[0];
    if ( !v60.m128i_i64[0] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)v3;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v13,
          *(void **)(UserSessionState + 56744),
          3u,
          4u,
          0xAu,
          (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
          v14);
      }
      return;
    }
    goto LABEL_26;
  }
  v60.m128i_i64[0] = MonitorFromRect((__int64)&v59, 0, v6);
  v12 = v60.m128i_i64[0];
  if ( v60.m128i_i64[0] )
  {
    top = v59.top;
    left = v59.left;
LABEL_26:
    v18 = *((_QWORD *)v3 + 5);
    if ( *(_QWORD *)(v18 + 256) != *(_QWORD *)v12 || *(_WORD *)(v18 + 286) )
    {
      v54 = *(_WORD *)(*(_QWORD *)(v12 + 40) + 60LL);
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v3);
      if ( v21 != WindowDpiLastNotify )
      {
        goto LABEL_42;
      }
      v22 = *(_QWORD *)(v20 + 88) - *(_QWORD *)&v59.left;
      if ( !v22 )
      {
        v22 = *(_QWORD *)(v20 + 96) - *(_QWORD *)&v59.right;
      }
      if ( v22 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v23 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v8 = 0;
        }
        if ( v23 || v8 )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v8,
            *(void **)(v24 + 56744),
            5u,
            4u,
            0xCu,
            (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids);
        }
      }
      else
      {
LABEL_42:
        v25 = WPP_GLOBAL_Control;
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v52 = v26;
        v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = *((_DWORD *)a2 + 39);
          v28 = *(_QWORD *)v3;
          LOBYTE(v25) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v29 = W32GetUserSessionState(v25);
          v30 = "(explicit monitor)";
          if ( (v27 & 0x200) == 0 )
          {
            v30 = (const char *)&unk_1403770E9;
          }
          WPP_RECORDER_AND_TRACE_SF_qddddddds(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(v29 + 56744),
            v44,
            v45,
            v46,
            v47,
            v28,
            v54,
            left,
            top,
            v59.right,
            v59.bottom,
            LOBYTE(v59.right) - left,
            LOBYTE(v59.bottom) - top,
            v30);
          v3 = a1;
          v12 = v60.m128i_i64[0];
        }
        v60.m128i_i64[0] = 0LL;
        if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)v3, (struct tagMONITOR *)v12, &v60, 0) )
        {
          v61 = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          xxxNotifyMonitorChanged(v3, &v59, (struct tagBWL *)v60.m128i_i64[0], 0);
          v60 = *(__m128i *)(*((_QWORD *)v3 + 5) + 88LL);
          v58 = v60.m128i_i32[0];
          v35 = _mm_srli_si128(v60, 8).m128i_u64[0];
          v36 = v60.m128i_i64[0] - *(_QWORD *)&v59.left;
          if ( v60.m128i_i64[0] == *(_QWORD *)&v59.left )
          {
            v36 = v35 - *(_QWORD *)&v59.right;
          }
          if ( v36 )
          {
            v39 = v60.m128i_i64[0] - v61;
            if ( v60.m128i_i64[0] == (_QWORD)v61 )
            {
              v39 = v35 - *((_QWORD *)&v61 + 1);
            }
            if ( v39 )
            {
              *((_DWORD *)a2 + 8) |= 0x403u;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v8 = 0;
              }
              v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
                LODWORD(v51) = v60.m128i_i32[3];
                LODWORD(v50) = v35;
                LODWORD(v49) = v60.m128i_i32[1];
                LODWORD(v48) = v58;
                WPP_RECORDER_AND_TRACE_SF_dddd(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v42,
                  *(void **)(v43 + 56744),
                  3u,
                  4u,
                  0x11u,
                  (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                  v48,
                  v49,
                  v50,
                  v51);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v8 = 0;
              }
              v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v40,
                  *(void **)(v41 + 56744),
                  4u,
                  4u,
                  0x10u,
                  (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids);
              }
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v8,
                v37,
                *(void **)(v38 + 56744),
                4u,
                4u,
                0xFu,
                (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids);
            }
            *((_DWORD *)a2 + 8) |= 0x403u;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v32 = *(_QWORD *)v12;
            v33 = *(_QWORD *)v3;
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v8,
              v31,
              *(void **)(v34 + 56744),
              2u,
              4u,
              0xEu,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v33,
              v32);
          }
        }
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v8 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ddddq(WPP_GLOBAL_Control->Logger, v8, v16, *(void **)(v17 + 56744), v44, v45, v46, v47);
  }
}
