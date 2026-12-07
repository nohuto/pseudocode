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
  __int64 v8; // rcx
  char v9; // si
  char v10; // bl
  __int64 v11; // rax
  _QWORD *result; // rax
  char v13; // si
  char v14; // r14
  char v15; // bl
  __int64 UserSessionState; // rax
  RECT *v17; // rax
  INT v18; // r8d
  RECT v19; // xmm0
  __int64 v20; // rax
  int v21; // ecx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v23; // rcx
  char v24; // bl
  void *v25; // r9
  char v26; // bl
  void *v27; // r9
  __int64 v28; // rax
  __int64 v29; // rax
  INT v30; // eax
  const struct tagWND *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  RECT v34; // xmm0
  BOOL v35; // eax
  __int64 v36; // r12
  unsigned __int64 v37; // rbx
  __int64 v38; // rax
  char v39; // dl
  char v40; // al
  __int64 v41; // rax
  _DWORD *v42; // rax
  INT v43; // r12d
  __int64 v44; // rdx
  int v45; // r10d
  char v46; // al
  char v47; // bl
  __int64 v48; // rax
  __int16 WindowBordersWithDpiAwareness; // ax
  __int64 v50; // rcx
  WPP_TRACE_CONTROL_BLOCK *v51; // rdx
  char v52; // al
  __int64 v53; // rdi
  char v54; // bl
  void *v55; // r9
  const char *v56; // rax
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  char v58; // al
  __int64 v59; // rbx
  void *v60; // r9
  const char *v61; // rax
  char v62; // bl
  __int64 v63; // rax
  __int16 v64; // ax
  int v65; // r14d
  INT v66; // ebx
  __int16 left; // r8
  int v68; // r14d
  char v69; // dl
  char v70; // al
  __int64 v71; // rax
  int v72; // eax
  __int16 v73; // r12
  int v74; // eax
  __int16 v75; // dx
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  int v86; // eax
  __int64 v87; // rcx
  bool v88; // al
  char v89; // bl
  __int64 v90; // rax
  __int64 v91; // rax
  char v92; // r15
  char v93; // r13
  const char *v94; // rbx
  void *v95; // r9
  _QWORD *v96; // rcx
  __int64 v97; // [rsp+20h] [rbp-C1h]
  __int64 v98; // [rsp+28h] [rbp-B9h]
  __int64 v99; // [rsp+30h] [rbp-B1h]
  __int64 v100; // [rsp+38h] [rbp-A9h]
  __int64 v101; // [rsp+40h] [rbp-A1h]
  __int64 v102; // [rsp+48h] [rbp-99h]
  char v103; // [rsp+80h] [rbp-61h]
  char v104; // [rsp+80h] [rbp-61h]
  char v105; // [rsp+80h] [rbp-61h]
  char v106; // [rsp+80h] [rbp-61h]
  char v107; // [rsp+80h] [rbp-61h]
  char v108; // [rsp+80h] [rbp-61h]
  char v109; // [rsp+80h] [rbp-61h]
  char v110; // [rsp+81h] [rbp-60h]
  char v111; // [rsp+81h] [rbp-60h]
  char v112; // [rsp+81h] [rbp-60h]
  char v113; // [rsp+81h] [rbp-60h]
  unsigned int a; // [rsp+84h] [rbp-5Dh]
  __int16 aa; // [rsp+84h] [rbp-5Dh]
  __int16 v117; // [rsp+90h] [rbp-51h]
  char v118; // [rsp+90h] [rbp-51h]
  unsigned __int16 ScaledLogPixels; // [rsp+90h] [rbp-51h]
  unsigned int v120; // [rsp+94h] [rbp-4Dh]
  RECT rcSrc2; // [rsp+98h] [rbp-49h] BYREF
  INT b; // [rsp+A8h] [rbp-39h]
  _QWORD *v123; // [rsp+B0h] [rbp-31h]
  tagRECT rcDst; // [rsp+C0h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+D0h] [rbp-11h] BYREF

  v6 = a3;
  v123 = a2;
  b = a4;
  *(_QWORD *)&rcDst.left = 0LL;
  if ( !WindowMargins::CWindowMarginProp::GetOverrideMargins(a1, (__int64)a3, a4, a5, (__int16 *)&rcDst) )
  {
    v13 = 1;
    if ( a5 == 1 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 1) != 0 && (unsigned int)IsWDAGContainer(v8) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      v15 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v14 || v15 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 56744),
          5u,
          0x15u,
          0xCu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
      }
      v6 = a3;
LABEL_28:
      v17 = CalculateContentRect(&rcSrc1, v6, 0LL);
      v18 = 96;
      v19 = *v17;
      v20 = *((_QWORD *)v6 + 5);
      rcSrc1 = v19;
      v21 = *(_DWORD *)(v20 + 288) & 0xF;
      if ( v21 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v20 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v20 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a3);
      }
      else if ( !v21
             && (v29 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v29 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 464LL) + 272LL);
      }
      v30 = EngMulDiv(1, b, v18);
      v31 = a3;
      rcSrc2.left = v30;
      rcDst.left = 0;
      if ( a5 == 1 && (v32 = *((_QWORD *)a3 + 5), (*(_BYTE *)(v32 + 31) & 1) != 0) )
      {
        v33 = ValidateHmonitor(*(_QWORD *)(v32 + 256));
        v34 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcDst, v33, a3);
        rcDst = 0LL;
        rcSrc2 = v34;
        v35 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        v36 = *(_QWORD *)&rcSrc1.left;
        v37 = *(_QWORD *)&rcSrc1.right;
        if ( v35 )
        {
          v38 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
          {
            v38 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
          }
          if ( v38 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v39 = 0;
            }
            v103 = v39;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v40 = 0;
            }
            v110 = v40;
            if ( v39 || v40 )
            {
              v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_dddddddd(
                WPP_GLOBAL_Control->Logger,
                v103,
                v110,
                *(void **)(v41 + 56744),
                5u,
                0x15u,
                0xFu,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                rcDst.left,
                rcDst.top,
                rcDst.right,
                rcDst.bottom,
                v36,
                rcSrc1.top,
                v37,
                rcSrc1.bottom);
            }
            v36 = *(_QWORD *)&rcDst.left;
            v37 = _mm_srli_si128((__m128i)rcDst, 8).m128i_u64[0];
          }
        }
        v31 = a3;
        rcSrc2.left = 0;
        *(_QWORD *)&rcDst.left = (unsigned int)(HIDWORD(v36) - *(_DWORD *)(*((_QWORD *)a3 + 5) + 92LL));
      }
      else
      {
        v37 = *(_QWORD *)&rcSrc1.right;
        LODWORD(v36) = rcSrc1.left;
      }
      v42 = (_DWORD *)*((_QWORD *)v31 + 5);
      v43 = v36 - v42[22];
      v44 = (unsigned int)(v42[24] - v37);
      v45 = v42[25] - HIDWORD(v37);
      a = v42[24] - v37;
      v120 = v45;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v46 = 0;
      }
      v104 = v46;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v47 = 0;
      }
      if ( v46 || v47 )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_ddddd(
          WPP_GLOBAL_Control->Logger,
          v104,
          v47,
          *(void **)(v48 + 56744),
          v97,
          v98,
          v99,
          v100);
        v44 = a;
        v31 = a3;
        v45 = v120;
      }
      if ( !a5 )
      {
        v111 = *(_BYTE *)(*((_QWORD *)v31 + 5) + 31LL);
        if ( (v111 & 0x21) != 0 )
        {
          if ( *(_BYTE *)(a1 + 24) )
          {
            v43 = *(_DWORD *)(a1 + 28);
            WindowDpiLastNotify = *(_DWORD *)(a1 + 40);
            a = *(_DWORD *)(a1 + 32);
            v120 = *(_DWORD *)(a1 + 36);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (LOBYTE(v44) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(v44) = 0;
            }
            v112 = v44;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v52 = 0;
            }
            v105 = v52;
            if ( (_BYTE)v44 || v52 )
            {
              v53 = *(_QWORD *)v31;
              v54 = *(_BYTE *)(*((_QWORD *)v31 + 5) + 31LL);
              v55 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
              v56 = "Maximized";
              if ( (v54 & 1) == 0 )
              {
                v56 = "Minimized";
              }
              HIDWORD(v102) = HIDWORD(v56);
              HIDWORD(v101) = HIDWORD(v53);
              WPP_RECORDER_AND_TRACE_SF_qsdddd(WPP_GLOBAL_Control->Logger, v112, v105, v55, v97, v98, v99, v100);
            }
          }
          else
          {
            v57 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
              || (v58 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v58 = 0;
            }
            v106 = v58;
            v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v59 = *(_QWORD *)v31;
              LOBYTE(v57) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              v60 = *(void **)(W32GetUserSessionState(v57) + 56744);
              v61 = "Maximized";
              if ( (v111 & 1) == 0 )
              {
                v61 = "Minimized";
              }
              WPP_RECORDER_AND_TRACE_SF_qs(
                WPP_GLOBAL_Control->Logger,
                v106,
                v118,
                v60,
                2u,
                0x15u,
                0x12u,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                v59,
                v61);
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 28) = v43;
          *(_DWORD *)(a1 + 32) = v44;
          *(_DWORD *)(a1 + 36) = v45;
          *(_DWORD *)(a1 + 40) = WindowDpiLastNotify;
          *(_BYTE *)(a1 + 24) = 1;
        }
      }
      WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a3, v44, 1, b);
      v117 = WindowBordersWithDpiAwareness;
      if ( WindowDpiLastNotify == b )
      {
        v65 = WindowBordersWithDpiAwareness;
      }
      else
      {
        v51 = WPP_GLOBAL_Control;
        LOBYTE(v50) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                   && WPP_GLOBAL_Control->Level >= 5u;
        v107 = v50;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v62 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v62 = 0;
        }
        if ( (_BYTE)v50 || v62 )
        {
          v63 = W32GetUserSessionState(v50);
          LODWORD(v102) = b;
          LODWORD(v101) = WindowDpiLastNotify;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v107,
            v62,
            *(void **)(v63 + 56744),
            5u,
            0x15u,
            0x13u,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v101,
            v102);
        }
        v64 = GetWindowBordersWithDpiAwareness(a3, (__int64)v51, 1, WindowDpiLastNotify);
        v65 = v117;
        v66 = v64;
        v43 = EngMulDiv(v43, v117, v64);
        a = EngMulDiv(a, v117, v66);
        v120 = EngMulDiv(v120, v117, v66);
      }
      left = rcSrc2.left;
      v68 = v65 - SLOWORD(rcSrc2.left);
      if ( v68 <= 0 )
      {
        v68 = 0;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v69 = 0;
      }
      v113 = v69;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v70 = 0;
      }
      v108 = v70;
      if ( v69 || v70 )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v102) = v68;
        LODWORD(v101) = v117;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v113,
          v108,
          *(void **)(v71 + 56744),
          5u,
          0x15u,
          0x14u,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
          v101,
          v102);
        left = rcSrc2.left;
      }
      v72 = v43 - left;
      if ( v72 <= 0 )
      {
        v72 = 0;
      }
      if ( v68 >= v72 )
      {
        if ( v43 - left <= 0 )
        {
          v73 = 0;
          LOWORD(rcSrc2.left) = 0;
        }
        else
        {
          v73 = v43 - left;
          LOWORD(rcSrc2.left) = v73;
        }
      }
      else
      {
        v73 = v68;
        LOWORD(rcSrc2.left) = v68;
      }
      v74 = a - left;
      if ( v74 <= 0 )
      {
        v74 = 0;
      }
      if ( v68 >= v74 )
      {
        if ( (int)(a - left) <= 0 )
        {
          aa = 0;
          HIWORD(rcSrc2.left) = 0;
LABEL_155:
          v76 = *(_QWORD *)&rcDst.left;
          v77 = rcDst.left - left;
          if ( v77 <= 0 )
          {
            v77 = 0;
          }
          if ( v68 >= v77 )
          {
            if ( rcDst.left - left <= 0 )
            {
              *(_QWORD *)&rcDst.left = 0LL;
              LOWORD(rcSrc2.top) = 0;
              goto LABEL_163;
            }
            LOWORD(v76) = LOWORD(rcDst.left) - left;
          }
          else
          {
            v76 = (unsigned __int16)v68;
          }
          *(_QWORD *)&rcDst.left = v76;
          LOWORD(rcSrc2.top) = v76;
LABEL_163:
          v78 = v120;
          v79 = v120 - left;
          v80 = v120 - left;
          if ( v80 <= 0 )
          {
            v80 = 0;
          }
          if ( v68 >= v80 )
          {
            if ( (int)v79 <= 0 )
            {
              LOWORD(v68) = 0;
              HIWORD(rcSrc2.top) = 0;
            }
            else
            {
              LOWORD(v78) = v120 - left;
              LOWORD(v68) = v120 - left;
              HIWORD(rcSrc2.top) = v120 - left;
            }
          }
          else
          {
            HIWORD(rcSrc2.top) = v68;
          }
          if ( a5 == 1 )
          {
            if ( PtiCurrent(v79, v78) )
            {
              if ( *((_QWORD *)PtiCurrent(v82, v81) + 62) )
              {
                if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v84, v83) + 62) + 8LL) + 64LL) & 1) != 0 )
                {
                  v85 = *((_QWORD *)a3 + 5);
                  v86 = *(_DWORD *)(v85 + 288);
                  if ( (v86 & 0xF) == 0 && (v86 & 0x40000000) != 0 )
                  {
                    ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v85 + 284));
                    v88 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                       && WPP_GLOBAL_Control->Level >= 5u;
                    v109 = v88;
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v89 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v89 = 0;
                    }
                    if ( v88 || v89 )
                    {
                      v90 = W32GetUserSessionState(v87);
                      LODWORD(v101) = ScaledLogPixels;
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v109,
                        v89,
                        *(void **)(v90 + 56744),
                        5u,
                        0x15u,
                        0x15u,
                        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                        v101);
                    }
                    LOWORD(rcSrc2.left) = EngMulDiv(v73, ScaledLogPixels, 96);
                    LODWORD(v91) = EngMulDiv(SLOWORD(rcDst.left), ScaledLogPixels, 96);
                    *(_QWORD *)&rcDst.left = v91;
                    LOWORD(rcSrc2.top) = v91;
                    HIWORD(rcSrc2.left) = EngMulDiv(aa, ScaledLogPixels, 96);
                    HIWORD(rcSrc2.top) = EngMulDiv((__int16)v68, ScaledLogPixels, 96);
                  }
                }
              }
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
            || (v92 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v92 = 0;
          }
          v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v94 = "Dwm";
            v95 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            if ( a5 != 1 )
            {
              v94 = "Win32k";
            }
            WPP_RECORDER_AND_TRACE_SF_sqddddd(WPP_GLOBAL_Control->Logger, v92, v93, v95, v97, v98, v99, v100, v94);
          }
          v28 = *(_QWORD *)&rcSrc2.left;
          goto LABEL_198;
        }
        v75 = a - left;
      }
      else
      {
        v75 = v68;
      }
      aa = v75;
      HIWORD(rcSrc2.left) = v75;
      goto LABEL_155;
    }
    if ( IsWindowNCRenderingEnabled(v6) )
    {
      if ( (*(_BYTE *)(W32GetUserSessionState(v23) + 22228) & 1) == 0 )
      {
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v26 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = 0;
      }
      if ( v26 || v13 )
      {
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v13,
          v27,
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
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = 0;
      }
      if ( v24 || v13 )
      {
        v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v13,
          v25,
          5u,
          0x15u,
          0xDu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
      }
    }
    v28 = 0LL;
LABEL_198:
    v96 = v123;
    *v123 = v28;
    return v96;
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v10 || v9 )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v9,
      *(void **)(v11 + 56744),
      5u,
      0x15u,
      0xBu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  result = a2;
  *a2 = *(_QWORD *)&rcDst.left;
  return result;
}
