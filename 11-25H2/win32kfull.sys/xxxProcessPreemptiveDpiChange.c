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
  __int64 v12; // rdx
  struct tagBWL *v13; // rbx
  char v14; // r14
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int16 WindowDpiLastNotify; // ax
  __int64 v22; // rdx
  __int16 v23; // r8
  __int64 v24; // rax
  char v25; // bl
  __int64 v26; // rax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  bool v28; // al
  int v29; // ebx
  __int64 v30; // rdi
  __int64 v31; // rax
  const char *v32; // r10
  __int64 v33; // rdx
  char v34; // r14
  __int64 v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // xmm0_8
  char *v40; // rax
  char v41; // bl
  __int64 v42; // rax
  char *v43; // rax
  char v44; // bl
  __int64 v45; // rax
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // [rsp+20h] [rbp-99h]
  __int64 v49; // [rsp+28h] [rbp-91h]
  __int64 v50; // [rsp+30h] [rbp-89h]
  __int64 v51; // [rsp+38h] [rbp-81h]
  __int64 v52; // [rsp+40h] [rbp-79h]
  __int64 v53; // [rsp+48h] [rbp-71h]
  __int64 v54; // [rsp+50h] [rbp-69h]
  __int64 v55; // [rsp+58h] [rbp-61h]
  char v56; // [rsp+90h] [rbp-29h]
  char v57; // [rsp+91h] [rbp-28h]
  __int16 v58; // [rsp+92h] [rbp-27h]
  char top; // [rsp+94h] [rbp-25h]
  char left; // [rsp+98h] [rbp-21h]
  int v62; // [rsp+A0h] [rbp-19h]
  struct tagRECT v63; // [rsp+A8h] [rbp-11h] BYREF
  struct tagBWL *v64[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v65; // [rsp+C8h] [rbp+Fh]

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
  v63.right = v9 + *((_DWORD *)a2 + 6);
  v11 = v10 + *((_DWORD *)a2 + 7);
  v63.left = v9;
  top = v10;
  v63.top = v10;
  v63.bottom = v11;
  if ( (v5 & 0x200) != 0 )
  {
    v64[0] = (struct tagBWL *)ValidateHmonitorNoRip(*((_QWORD *)a2 + 16));
    v13 = v64[0];
    if ( !v64[0] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(_QWORD *)v3;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v14,
          *(void **)(UserSessionState + 56744),
          3u,
          4u,
          0xAu,
          (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
          v15);
      }
      return;
    }
    goto LABEL_26;
  }
  v64[0] = (struct tagBWL *)MonitorFromRect((__int64)&v63, 0, v6);
  v13 = v64[0];
  if ( v64[0] )
  {
    top = v63.top;
    left = v63.left;
LABEL_26:
    v20 = *((_QWORD *)v3 + 5);
    if ( *(_QWORD *)(v20 + 256) != *(_QWORD *)v13 || *(_WORD *)(v20 + 286) )
    {
      v58 = *(_WORD *)(*((_QWORD *)v13 + 5) + 60LL);
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v3);
      if ( v23 != WindowDpiLastNotify )
      {
        goto LABEL_42;
      }
      v24 = *(_QWORD *)(v22 + 88) - *(_QWORD *)&v63.left;
      if ( !v24 )
      {
        v24 = *(_QWORD *)(v22 + 96) - *(_QWORD *)&v63.right;
      }
      if ( v24 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v25 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v8 = 0;
        }
        if ( v25 || v8 )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v8,
            *(void **)(v26 + 56744),
            5u,
            4u,
            0xCu,
            (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids);
        }
      }
      else
      {
LABEL_42:
        v27 = WPP_GLOBAL_Control;
        v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v56 = v28;
        v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = *((_DWORD *)a2 + 39);
          v30 = *(_QWORD *)v3;
          LOBYTE(v27) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v31 = W32GetUserSessionState(v27, v22);
          v32 = "(explicit monitor)";
          if ( (v29 & 0x200) == 0 )
          {
            v32 = (const char *)&unk_1403781D9;
          }
          WPP_RECORDER_AND_TRACE_SF_qddddddds(
            WPP_GLOBAL_Control->Logger,
            v56,
            v57,
            *(void **)(v31 + 56744),
            v48,
            v49,
            v50,
            v51,
            v30,
            v58,
            left,
            top,
            v63.right,
            v63.bottom,
            LOBYTE(v63.right) - left,
            LOBYTE(v63.bottom) - top,
            v32);
          v3 = a1;
          v13 = v64[0];
        }
        v64[0] = 0LL;
        if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)v3, v13, v64, 0) )
        {
          v65 = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          xxxNotifyMonitorChanged(v3, &v63, v64[0], 0);
          *(_OWORD *)v64 = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          v62 = (int)v64[0];
          v39 = _mm_srli_si128(*(__m128i *)v64, 8).m128i_u64[0];
          v40 = (char *)v64[0] - *(_QWORD *)&v63.left;
          if ( v64[0] == *(struct tagBWL **)&v63.left )
          {
            v40 = (char *)(v39 - *(_QWORD *)&v63.right);
          }
          if ( v40 )
          {
            v43 = (char *)v64[0] - v65;
            if ( v64[0] == (struct tagBWL *)v65 )
            {
              v43 = (char *)(v39 - *((_QWORD *)&v65 + 1));
            }
            if ( v43 )
            {
              *((_DWORD *)a2 + 8) |= 0x403u;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v8 = 0;
              }
              v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
                LODWORD(v55) = HIDWORD(v64[1]);
                LODWORD(v54) = v39;
                LODWORD(v53) = HIDWORD(v64[0]);
                LODWORD(v52) = v62;
                WPP_RECORDER_AND_TRACE_SF_dddd(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v46,
                  *(void **)(v47 + 56744),
                  3u,
                  4u,
                  0x11u,
                  (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                  v52,
                  v53,
                  v54,
                  v55);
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
              v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v44,
                  *(void **)(v45 + 56744),
                  4u,
                  4u,
                  0x10u,
                  (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids);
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
            v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v8,
                v41,
                *(void **)(v42 + 56744),
                4u,
                4u,
                0xFu,
                (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids);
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
          v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v35 = *(_QWORD *)v13;
            v36 = *(_QWORD *)v3;
            v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v8,
              v34,
              *(void **)(v37 + 56744),
              2u,
              4u,
              0xEu,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v36,
              v35);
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
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
    WPP_RECORDER_AND_TRACE_SF_ddddq(WPP_GLOBAL_Control->Logger, v8, v18, *(void **)(v19 + 56744), v48, v49, v50, v51);
  }
}
