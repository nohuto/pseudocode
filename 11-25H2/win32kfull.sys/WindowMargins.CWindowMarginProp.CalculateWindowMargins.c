/*
 * XREFs of WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 * Callees:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?IsWDAGContainer@@YAHXZ
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     WindowMargins::CWindowMarginProp::GetOverrideMargins
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_qsdddd
 *     WPP_RECORDER_AND_TRACE_SF_sqddddd
 */

_QWORD *__fastcall WindowMargins::CWindowMarginProp::CalculateWindowMargins(
        __int64 a1,
        _QWORD *a2,
        const struct tagWND *a3,
        INT a4,
        int a5)
{
  const struct tagWND *v6; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // si
  char v11; // bl
  __int64 v12; // rax
  _QWORD *result; // rax
  char v14; // si
  __int64 v15; // rdx
  char v16; // r14
  char v17; // bl
  __int64 UserSessionState; // rax
  RECT *v19; // rax
  INT v20; // r8d
  RECT v21; // xmm0
  __int64 v22; // rax
  int v23; // ecx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v27; // bl
  void *v28; // r9
  __int64 v29; // rdx
  char v30; // bl
  void *v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  INT v34; // eax
  const struct tagWND *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rax
  RECT v38; // xmm0
  BOOL v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r12
  unsigned __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // al
  __int64 v45; // rax
  _DWORD *v46; // rax
  INT v47; // r12d
  __int64 v48; // rdx
  int v49; // r10d
  char v50; // al
  char v51; // bl
  __int64 v52; // rax
  __int16 WindowBordersWithDpiAwareness; // ax
  __int64 v54; // rdx
  __int64 v55; // rcx
  WPP_TRACE_CONTROL_BLOCK *v56; // rdx
  char v57; // al
  __int64 v58; // rdi
  char v59; // bl
  void *v60; // r9
  const char *v61; // rax
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  char v63; // al
  __int64 v64; // rbx
  void *v65; // r9
  const char *v66; // rax
  char v67; // bl
  __int64 v68; // rax
  __int16 v69; // ax
  int v70; // r14d
  INT v71; // ebx
  __int16 left; // r8
  int v73; // r14d
  char v74; // al
  __int64 v75; // rax
  int v76; // eax
  __int16 v77; // r12
  int v78; // eax
  __int16 v79; // dx
  __int64 v80; // rdx
  int v81; // eax
  int v82; // eax
  struct tagTHREADINFO *v83; // rax
  const struct tagWND *v84; // rdx
  __int64 v85; // rcx
  int v86; // eax
  __int64 v87; // rcx
  bool v88; // al
  char v89; // bl
  __int64 v90; // rax
  __int64 v91; // rax
  __int16 v92; // ax
  char v93; // r15
  char v94; // r13
  const char *v95; // rbx
  void *v96; // r9
  _QWORD *v97; // rcx
  __int64 v98; // [rsp+20h] [rbp-C1h]
  __int64 v99; // [rsp+28h] [rbp-B9h]
  __int64 v100; // [rsp+30h] [rbp-B1h]
  __int64 v101; // [rsp+38h] [rbp-A9h]
  __int64 v102; // [rsp+40h] [rbp-A1h]
  __int64 v103; // [rsp+48h] [rbp-99h]
  char v104; // [rsp+80h] [rbp-61h]
  char v105; // [rsp+80h] [rbp-61h]
  char v106; // [rsp+80h] [rbp-61h]
  char v107; // [rsp+80h] [rbp-61h]
  char v108; // [rsp+80h] [rbp-61h]
  char v109; // [rsp+80h] [rbp-61h]
  char v110; // [rsp+80h] [rbp-61h]
  char v111; // [rsp+81h] [rbp-60h]
  char v112; // [rsp+81h] [rbp-60h]
  char v113; // [rsp+81h] [rbp-60h]
  char v114; // [rsp+81h] [rbp-60h]
  unsigned int a; // [rsp+84h] [rbp-5Dh]
  __int16 aa; // [rsp+84h] [rbp-5Dh]
  __int16 v118; // [rsp+90h] [rbp-51h]
  char v119; // [rsp+90h] [rbp-51h]
  unsigned __int16 ScaledLogPixels; // [rsp+90h] [rbp-51h]
  INT v121; // [rsp+94h] [rbp-4Dh]
  RECT rcSrc2; // [rsp+98h] [rbp-49h] BYREF
  INT b; // [rsp+A8h] [rbp-39h]
  _QWORD *v124; // [rsp+B0h] [rbp-31h]
  tagRECT rcDst; // [rsp+C0h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+D0h] [rbp-11h] BYREF

  v6 = a3;
  v124 = a2;
  b = a4;
  *(_QWORD *)&rcDst.left = 0LL;
  if ( !WindowMargins::CWindowMarginProp::GetOverrideMargins(a1, (__int64)a3, a4, a5, (__int16 *)&rcDst) )
  {
    v14 = 1;
    if ( a5 == 1 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 1) != 0 && (unsigned int)IsWDAGContainer(v9, v8) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      v17 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v16 || v17 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 56744),
          5u,
          0x15u,
          0xCu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
      }
      v6 = a3;
LABEL_28:
      v19 = CalculateContentRect(&rcSrc1, v6, 0LL);
      v20 = 96;
      v21 = *v19;
      v22 = *((_QWORD *)v6 + 5);
      rcSrc1 = v21;
      v23 = *(_DWORD *)(v22 + 288) & 0xF;
      if ( v23 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v22 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v22 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a3);
      }
      else if ( !v23
             && (v33 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v33 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 464LL) + 272LL);
      }
      v34 = EngMulDiv(1, b, v20);
      v35 = a3;
      rcSrc2.left = v34;
      rcDst.left = 0;
      if ( a5 == 1 && (v36 = *((_QWORD *)a3 + 5), (*(_BYTE *)(v36 + 31) & 1) != 0) )
      {
        v37 = ValidateHmonitor(*(_QWORD *)(v36 + 256));
        v38 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcDst, v37, a3);
        rcDst = 0LL;
        rcSrc2 = v38;
        v39 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        v41 = *(_QWORD *)&rcSrc1.left;
        v42 = *(_QWORD *)&rcSrc1.right;
        if ( v39 )
        {
          v43 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
          {
            v43 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
          }
          if ( v43 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (LOBYTE(v40) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(v40) = 0;
            }
            v104 = v40;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v44 = 0;
            }
            v111 = v44;
            if ( (_BYTE)v40 || v44 )
            {
              v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
              WPP_RECORDER_AND_TRACE_SF_dddddddd(
                WPP_GLOBAL_Control->Logger,
                v104,
                v111,
                *(void **)(v45 + 56744),
                5u,
                0x15u,
                0xFu,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                rcDst.left,
                rcDst.top,
                rcDst.right,
                rcDst.bottom,
                v41,
                rcSrc1.top,
                v42,
                rcSrc1.bottom);
            }
            v41 = *(_QWORD *)&rcDst.left;
            v42 = _mm_srli_si128((__m128i)rcDst, 8).m128i_u64[0];
          }
        }
        v35 = a3;
        rcSrc2.left = 0;
        *(_QWORD *)&rcDst.left = (unsigned int)(HIDWORD(v41) - *(_DWORD *)(*((_QWORD *)a3 + 5) + 92LL));
      }
      else
      {
        v42 = *(_QWORD *)&rcSrc1.right;
        LODWORD(v41) = rcSrc1.left;
      }
      v46 = (_DWORD *)*((_QWORD *)v35 + 5);
      v47 = v41 - v46[22];
      v48 = (unsigned int)(v46[24] - v42);
      v49 = v46[25] - HIDWORD(v42);
      a = v46[24] - v42;
      v121 = v49;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v50 = 0;
      }
      v105 = v50;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v51 = 0;
      }
      if ( v50 || v51 )
      {
        v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
        WPP_RECORDER_AND_TRACE_SF_ddddd(
          WPP_GLOBAL_Control->Logger,
          v105,
          v51,
          *(void **)(v52 + 56744),
          v98,
          v99,
          v100,
          v101);
        v48 = a;
        v35 = a3;
        v49 = v121;
      }
      if ( !a5 )
      {
        v112 = *(_BYTE *)(*((_QWORD *)v35 + 5) + 31LL);
        if ( (v112 & 0x21) != 0 )
        {
          if ( *(_BYTE *)(a1 + 24) )
          {
            v47 = *(_DWORD *)(a1 + 28);
            WindowDpiLastNotify = *(_DWORD *)(a1 + 40);
            a = *(_DWORD *)(a1 + 32);
            v121 = *(_DWORD *)(a1 + 36);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (LOBYTE(v48) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(v48) = 0;
            }
            v113 = v48;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v57 = 0;
            }
            v106 = v57;
            if ( (_BYTE)v48 || v57 )
            {
              v58 = *(_QWORD *)v35;
              v59 = *(_BYTE *)(*((_QWORD *)v35 + 5) + 31LL);
              v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v48) + 56744);
              v61 = "Maximized";
              if ( (v59 & 1) == 0 )
              {
                v61 = "Minimized";
              }
              HIDWORD(v103) = HIDWORD(v61);
              HIDWORD(v102) = HIDWORD(v58);
              WPP_RECORDER_AND_TRACE_SF_qsdddd(WPP_GLOBAL_Control->Logger, v113, v106, v60, v98, v99, v100, v101);
            }
          }
          else
          {
            v62 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (v63 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v63 = 0;
            }
            v107 = v63;
            v119 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v64 = *(_QWORD *)v35;
              LOBYTE(v62) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              v65 = *(void **)(W32GetUserSessionState(v62, v48) + 56744);
              v66 = "Maximized";
              if ( (v112 & 1) == 0 )
              {
                v66 = "Minimized";
              }
              WPP_RECORDER_AND_TRACE_SF_qs(
                WPP_GLOBAL_Control->Logger,
                v107,
                v119,
                v65,
                2u,
                0x15u,
                0x12u,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                v64,
                v66);
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 28) = v47;
          *(_DWORD *)(a1 + 32) = v48;
          *(_DWORD *)(a1 + 36) = v49;
          *(_DWORD *)(a1 + 40) = WindowDpiLastNotify;
          *(_BYTE *)(a1 + 24) = 1;
        }
      }
      WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a3, v48, 1, b);
      v118 = WindowBordersWithDpiAwareness;
      if ( WindowDpiLastNotify == b )
      {
        v70 = WindowBordersWithDpiAwareness;
      }
      else
      {
        v56 = WPP_GLOBAL_Control;
        LOBYTE(v55) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                   && WPP_GLOBAL_Control->Level >= 5u;
        v108 = v55;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v67 = 0;
        }
        if ( (_BYTE)v55 || v67 )
        {
          v68 = W32GetUserSessionState(v55, WPP_GLOBAL_Control);
          LODWORD(v103) = b;
          LODWORD(v102) = WindowDpiLastNotify;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v108,
            v67,
            *(void **)(v68 + 56744),
            5u,
            0x15u,
            0x13u,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v102,
            v103);
        }
        v69 = GetWindowBordersWithDpiAwareness(a3, (__int64)v56, 1, WindowDpiLastNotify);
        v70 = v118;
        v71 = v69;
        v47 = EngMulDiv(v47, v118, v69);
        a = EngMulDiv(a, v118, v71);
        v121 = EngMulDiv(v121, v118, v71);
      }
      left = rcSrc2.left;
      v73 = v70 - SLOWORD(rcSrc2.left);
      if ( v73 <= 0 )
      {
        v73 = 0;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (LOBYTE(v54) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v54) = 0;
      }
      v114 = v54;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v74 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v74 = 0;
      }
      v109 = v74;
      if ( (_BYTE)v54 || v74 )
      {
        v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v54);
        LODWORD(v103) = v73;
        LODWORD(v102) = v118;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v114,
          v109,
          *(void **)(v75 + 56744),
          5u,
          0x15u,
          0x14u,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
          v102,
          v103);
        left = rcSrc2.left;
      }
      v76 = v47 - left;
      if ( v76 <= 0 )
      {
        v76 = 0;
      }
      if ( v73 >= v76 )
      {
        if ( v47 - left <= 0 )
        {
          v77 = 0;
          LOWORD(rcSrc2.left) = 0;
        }
        else
        {
          v77 = v47 - left;
          LOWORD(rcSrc2.left) = v77;
        }
      }
      else
      {
        v77 = v73;
        LOWORD(rcSrc2.left) = v73;
      }
      v78 = a - left;
      if ( v78 <= 0 )
      {
        v78 = 0;
      }
      if ( v73 >= v78 )
      {
        if ( (int)(a - left) <= 0 )
        {
          aa = 0;
          HIWORD(rcSrc2.left) = 0;
LABEL_155:
          v80 = *(_QWORD *)&rcDst.left;
          v81 = rcDst.left - left;
          if ( v81 <= 0 )
          {
            v81 = 0;
          }
          if ( v73 >= v81 )
          {
            if ( rcDst.left - left <= 0 )
            {
              *(_QWORD *)&rcDst.left = 0LL;
              LOWORD(rcSrc2.top) = 0;
              goto LABEL_163;
            }
            LOWORD(v80) = LOWORD(rcDst.left) - left;
          }
          else
          {
            v80 = (unsigned __int16)v73;
          }
          *(_QWORD *)&rcDst.left = v80;
          LOWORD(rcSrc2.top) = v80;
LABEL_163:
          v82 = v121 - left;
          if ( v82 <= 0 )
          {
            v82 = 0;
          }
          if ( v73 >= v82 )
          {
            if ( v121 - left <= 0 )
            {
              LOWORD(v73) = 0;
              HIWORD(rcSrc2.top) = 0;
            }
            else
            {
              LOWORD(v73) = v121 - left;
              HIWORD(rcSrc2.top) = v121 - left;
            }
          }
          else
          {
            HIWORD(rcSrc2.top) = v73;
          }
          if ( a5 == 1 && PtiCurrent() && *((_QWORD *)PtiCurrent() + 62) )
          {
            v83 = PtiCurrent();
            v84 = a3;
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)v83 + 62) + 8LL) + 64LL) & 1) != 0 )
            {
              v85 = *((_QWORD *)a3 + 5);
              v86 = *(_DWORD *)(v85 + 288);
              if ( (v86 & 0xF) == 0 && (v86 & 0x40000000) != 0 )
              {
                ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v85 + 284));
                v88 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                   && WPP_GLOBAL_Control->Level >= 5u;
                v110 = v88;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v89 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v89 = 0;
                }
                if ( v88 || v89 )
                {
                  v90 = W32GetUserSessionState(v87, WPP_GLOBAL_Control);
                  LODWORD(v102) = ScaledLogPixels;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v110,
                    v89,
                    *(void **)(v90 + 56744),
                    5u,
                    0x15u,
                    0x15u,
                    (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                    v102);
                }
                LOWORD(rcSrc2.left) = EngMulDiv(v77, ScaledLogPixels, 96);
                LODWORD(v91) = EngMulDiv(SLOWORD(rcDst.left), ScaledLogPixels, 96);
                *(_QWORD *)&rcDst.left = v91;
                LOWORD(rcSrc2.top) = v91;
                HIWORD(rcSrc2.left) = EngMulDiv(aa, ScaledLogPixels, 96);
                v92 = EngMulDiv((__int16)v73, ScaledLogPixels, 96);
                v84 = a3;
                HIWORD(rcSrc2.top) = v92;
              }
            }
          }
          else
          {
            v84 = a3;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
            || (v93 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v93 = 0;
          }
          v94 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v93 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v95 = "Dwm";
            v96 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v84) + 56744);
            if ( a5 != 1 )
            {
              v95 = "Win32k";
            }
            WPP_RECORDER_AND_TRACE_SF_sqddddd(WPP_GLOBAL_Control->Logger, v93, v94, v96, v98, v99, v100, v101, v95);
          }
          v32 = *(_QWORD *)&rcSrc2.left;
          goto LABEL_198;
        }
        v79 = a - left;
      }
      else
      {
        v79 = v73;
      }
      aa = v79;
      HIWORD(rcSrc2.left) = v79;
      goto LABEL_155;
    }
    if ( IsWindowNCRenderingEnabled(v6) )
    {
      if ( (*(_BYTE *)(W32GetUserSessionState(v26, v25) + 22228) & 1) == 0 )
      {
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v30 || v14 )
      {
        v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v14,
          v31,
          5u,
          0x15u,
          0xEu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v27 || v14 )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v14,
          v28,
          5u,
          0x15u,
          0xDu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
      }
    }
    v32 = 0LL;
LABEL_198:
    v97 = v124;
    *v124 = v32;
    return v97;
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v11 || v10 )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v10,
      *(void **)(v12 + 56744),
      5u,
      0x15u,
      0xBu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  result = a2;
  *a2 = *(_QWORD *)&rcDst.left;
  return result;
}
