/*
 * XREFs of _anonymous_namespace_::xxxNormalizeRect_0
 * Callers:
 *     _anonymous_namespace_::xxxNormalizeRect
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FitRectToWorkArea
 *     _GetProp
 *     CalculateLogicalMonitorRect
 *     GetWindowDpiLastNotify
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 *     xxxAppAdjustDpiCandidateRect
 */

__m128i *__fastcall anonymous_namespace_::xxxNormalizeRect_0(
        __m128i *a1,
        struct tagWND *a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5,
        unsigned __int16 a6,
        __int64 a7,
        char a8)
{
  __m128i *v8; // rsi
  __int64 v9; // rdi
  struct tagWND *v10; // r14
  char v11; // r12
  char v12; // al
  char v13; // r13
  __int64 v14; // r14
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 Prop; // rbx
  __m128i v20; // xmm0
  __m128i v21; // xmm6
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  __int32 v24; // r15d
  int v25; // ebx
  bool v26; // zf
  int v27; // r13d
  int v28; // esi
  int v29; // r14d
  int v30; // r14d
  char v31; // si
  char v32; // di
  __int64 v33; // rax
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // r10
  char v36; // r15
  char v37; // di
  __int64 v38; // rax
  struct tagWND *v39; // r15
  __int64 v40; // rdx
  char v41; // di
  char v42; // bl
  __int64 v43; // rax
  int v44; // ebx
  INT v45; // r15d
  INT v46; // edi
  INT v47; // eax
  char v48; // di
  char v49; // bl
  void *v50; // r9
  INT v51; // eax
  INT v52; // r15d
  __m128i v53; // xmm6
  int WindowBordersWithDpiAwareness; // r15d
  char v55; // r13
  __int64 v56; // rax
  __m128i *result; // rax
  __int64 WindowMargins; // rax
  int v59; // r8d
  __int32 v60; // ebx
  __int32 v61; // edi
  __int32 v62; // esi
  __int32 v63; // r14d
  __int32 v64; // r13d
  __int64 v65; // rdx
  __int32 v66; // r11d
  int v67; // r15d
  __int32 v68; // r13d
  int v69; // ecx
  char v70; // al
  __int64 v71; // rax
  unsigned __int64 v72; // rdx
  char v73; // al
  char v74; // si
  __int64 v75; // rax
  char v76; // al
  char v77; // r13
  __int64 v78; // rax
  char v79; // r13
  char v80; // r14
  __int64 v81; // rax
  char v82; // r13
  char v83; // r15
  __int64 v84; // rax
  __int64 v85; // rax
  __int32 v86; // edi
  int v87; // r10d
  __int32 v88; // ebx
  int v89; // r9d
  int v90; // edx
  __int32 v91; // r8d
  char v92; // bl
  __int64 v93; // rax
  __int64 v94; // [rsp+28h] [rbp-E0h]
  __int64 v95; // [rsp+28h] [rbp-E0h]
  __int64 v96; // [rsp+48h] [rbp-C0h]
  __int64 v97; // [rsp+50h] [rbp-B8h]
  __int64 v98; // [rsp+58h] [rbp-B0h]
  __int64 v99; // [rsp+60h] [rbp-A8h]
  char v100; // [rsp+88h] [rbp-80h]
  char v101; // [rsp+88h] [rbp-80h]
  unsigned __int16 v102; // [rsp+8Ch] [rbp-7Ch]
  INT v103; // [rsp+8Ch] [rbp-7Ch]
  char v104; // [rsp+8Ch] [rbp-7Ch]
  char v105; // [rsp+8Ch] [rbp-7Ch]
  char v106; // [rsp+8Ch] [rbp-7Ch]
  int v107; // [rsp+90h] [rbp-78h]
  unsigned __int16 WindowDpiLastNotify; // [rsp+94h] [rbp-74h]
  INT v109; // [rsp+94h] [rbp-74h]
  unsigned __int32 v110; // [rsp+94h] [rbp-74h]
  __int32 v111; // [rsp+98h] [rbp-70h]
  bool v113[16]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i *v114; // [rsp+C8h] [rbp-40h]
  __m128i *v115; // [rsp+D0h] [rbp-38h]
  __m128i *v116; // [rsp+D8h] [rbp-30h]
  __m128i v117; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v118; // [rsp+F8h] [rbp-10h] BYREF

  v8 = a3;
  v9 = a7;
  v10 = a2;
  v116 = a1;
  v115 = a4;
  v114 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v100 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    HIDWORD(v96) = HIDWORD(v14);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v100,
      v13,
      *(void **)(UserSessionState + 56744),
      v94,
      4u,
      0xDu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    v8 = v114;
    v9 = a7;
    v10 = a2;
  }
  *(__m128i *)v113 = *CalculateLogicalMonitorRect(
                        (__m128i *)v113,
                        (__m128i *)(v9 + 8),
                        *(_WORD *)(v9 + 40),
                        (*(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL) >> 8) & 0x1FF,
                        *(_WORD *)(v9 + 64));
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v10);
  v18 = W32GetUserSessionState(v17, v16);
  Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v18 + 42534), 1u);
  if ( Prop && HasValidCheckpointPosition(v10) )
  {
    v20 = *(__m128i *)(Prop + 20);
  }
  else
  {
    v20 = *(__m128i *)(*((_QWORD *)v10 + 5) + 88LL);
  }
  v21 = *v8;
  v22 = *((_QWORD *)v10 + 5);
  v23 = *(_WORD *)(v9 + 40);
  v117 = v20;
  v24 = v20.m128i_i32[2] - v20.m128i_i32[0];
  v25 = v20.m128i_i32[3] - v20.m128i_i32[1];
  v107 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v26 = (*(_BYTE *)(v22 + 30) & 4) == 0;
  v102 = v23;
  v118 = v21;
  v27 = _mm_cvtsi128_si32(v21);
  if ( v26 )
  {
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v29 = v28 - v27;
    if ( v28 - v27 == v24 && _mm_srli_si128(v21, 8).m128i_i32[1] - v21.m128i_i32[1] == v25 )
    {
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v32 = 0;
      }
      if ( v31 || v32 )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        LODWORD(v96) = v29;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 56744),
          5u,
          4u,
          0xEu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v96,
          v118.m128i_i32[3] - v107,
          v20.m128i_i32[2] - v20.m128i_i32[0],
          v20.m128i_i32[3] - v20.m128i_i32[1]);
      }
      v28 = v24 + v27;
      v30 = v25 + v107;
      v118.m128i_i32[3] = v25 + v107;
      v118.m128i_i32[2] = v24 + v27;
      v21.m128i_i64[0] = v118.m128i_i64[0];
      v22 = *((_QWORD *)a2 + 5);
    }
    v34 = WindowDpiLastNotify;
    v102 = WindowDpiLastNotify;
  }
  else
  {
    v34 = WindowDpiLastNotify;
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v30 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  }
  v35 = a6;
  if ( (*(_DWORD *)(v22 + 288) & 0xF) != 2 )
  {
    goto LABEL_71;
  }
  if ( v34 == a6 )
  {
LABEL_57:
    v45 = v102;
    if ( v102 != v35 )
    {
      v46 = v35;
      v103 = EngMulDiv(v28 - v27, v35, v102);
      v47 = EngMulDiv(v30 - v107, v46, v45);
      v109 = v47;
      v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v49 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v49 = 0;
      }
      if ( v48 || v49 )
      {
        v50 = *(void **)(W32GetUserSessionState(0LL, WPP_GLOBAL_Control) + 56744);
        v51 = v45;
        v52 = v103;
        LODWORD(v99) = a6;
        LODWORD(v98) = v30 - v107;
        LODWORD(v97) = v28 - v27;
        LODWORD(v96) = v51;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v48,
          v49,
          v50,
          5u,
          4u,
          0x11u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v96,
          v97,
          v98,
          v99,
          v103,
          v109);
        v47 = v109;
      }
      else
      {
        v52 = v103;
      }
      v44 = v107;
      v28 = v52 + v27;
      v35 = a6;
      v30 = v47 + v107;
      goto LABEL_72;
    }
LABEL_71:
    v44 = v107;
LABEL_72:
    v39 = a2;
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v36 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v37 = 0;
  }
  if ( v36 || v37 )
  {
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
    LODWORD(v97) = a6;
    LODWORD(v96) = WindowDpiLastNotify;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v36,
      v37,
      *(void **)(v38 + 56744),
      5u,
      4u,
      0xFu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v96,
      v97);
    v35 = a6;
  }
  v39 = a2;
  v117.m128i_i64[0] = v21.m128i_i64[0];
  v117.m128i_i32[2] = v27 + v20.m128i_i32[2] - v20.m128i_i32[0];
  v117.m128i_i32[3] = v25 + v21.m128i_i32[1];
  if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a2, v35, &v117, &v117) )
  {
    v35 = a6;
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v41 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v42 = 0;
  }
  if ( v41 || v42 )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
    LODWORD(v99) = v117.m128i_i32[3] - v117.m128i_i32[1];
    LODWORD(v98) = v117.m128i_i32[2] - v117.m128i_i32[0];
    LODWORD(v97) = v30 - v107;
    LODWORD(v96) = v28 - v27;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v41,
      v42,
      *(void **)(v43 + 56744),
      5u,
      4u,
      0x10u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v96,
      v97,
      v98,
      v99);
  }
  v28 = v27 + v117.m128i_i32[2] - v117.m128i_i32[0];
  v44 = v107;
  v30 = v107 + v117.m128i_i32[3] - v117.m128i_i32[1];
  v35 = a6;
LABEL_73:
  if ( v114->m128i_i32[0] <= *(int *)v113
    && v114->m128i_i32[1] <= *(int *)&v113[4]
    && v114->m128i_i32[2] >= *(int *)&v113[8]
    && v114->m128i_i32[3] >= *(int *)&v113[12] )
  {
    v117 = *v115;
    v53 = v117;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(v39, *(unsigned int *)&v113[8], 0, 0);
    v117.m128i_i32[2] += WindowBordersWithDpiAwareness;
    v117.m128i_i32[1] -= WindowBordersWithDpiAwareness;
    v117.m128i_i32[0] = _mm_cvtsi128_si32(v53) - WindowBordersWithDpiAwareness;
    v117.m128i_i32[3] += WindowBordersWithDpiAwareness;
    v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v55 || v11 )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v55,
        v11,
        *(void **)(v56 + 56744),
        v95,
        4u,
        0x12u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    result = v116;
    *v116 = v117;
    return result;
  }
  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(v39, v35);
  v59 = *(_DWORD *)&v113[12] - *(_DWORD *)&v113[4];
  v60 = SWORD2(WindowMargins) + v44;
  v61 = v27 + (__int16)WindowMargins;
  v118.m128i_i64[0] = __PAIR64__(v60, v61);
  v62 = v28 - SWORD1(WindowMargins);
  v63 = v30 - SHIWORD(WindowMargins);
  v118.m128i_i64[1] = __PAIR64__(v63, v62);
  v64 = v115->m128i_i32[1];
  v65 = (unsigned int)(v115->m128i_i32[2] - v115->m128i_i32[0]);
  v66 = v115->m128i_i32[3] - v64;
  v67 = v115->m128i_i32[0] - *(_DWORD *)v113;
  v68 = v64 - *(_DWORD *)&v113[4];
  if ( (_DWORD)v65 != *(_DWORD *)&v113[8] - *(_DWORD *)v113 || v66 != v59 )
  {
    v69 = (v66 - v59) * (v60 - *(_DWORD *)&v113[4]);
    v67 += (((int)v65 - (*(_DWORD *)&v113[8] - *(_DWORD *)v113)) * (v61 - *(_DWORD *)v113)
          + (*(_DWORD *)&v113[8] - *(_DWORD *)v113) / 2)
         / (*(_DWORD *)&v113[8] - *(_DWORD *)v113);
    v65 = (unsigned int)((v69 + v59 / 2) >> 31);
    LODWORD(v65) = (v69 + v59 / 2) % v59;
    v68 += (v69 + v59 / 2) / v59;
  }
  if ( v67 || v68 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v65) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v65) = 0;
    }
    v104 = v65;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    v101 = v70;
    if ( (_BYTE)v65 || v70 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v65);
      LODWORD(v97) = v68;
      LODWORD(v96) = v67;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v104,
        v101,
        *(void **)(v71 + 56744),
        5u,
        4u,
        0x13u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v96,
        v97);
    }
    v61 += v67;
    v62 += v67;
    v63 += v68;
    v118.m128i_i32[0] = v61;
    v60 += v68;
    *(__int64 *)((char *)v118.m128i_i64 + 4) = __PAIR64__(v62, v60);
    v118.m128i_i32[3] = v63;
  }
  if ( (a8 & 1) != 0 )
  {
    anonymous_namespace_::FitRectToWorkArea(
      v118.m128i_i32,
      (RECT *)a5,
      (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) != 0);
    v63 = v118.m128i_i32[3];
    v62 = v118.m128i_i32[2];
    v60 = v118.m128i_i32[1];
    v61 = v118.m128i_i32[0];
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) == 0 )
  {
    goto LABEL_160;
  }
  v72 = (unsigned int)(v62 - v61);
  v110 = v62 - v61;
  v111 = v63 - v60;
  if ( (a8 & 2) == 0 )
  {
    if ( (a8 & 8) == 0 )
    {
      goto LABEL_134;
    }
LABEL_122:
    v62 = a5->m128i_i32[2];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v76 = 0;
    }
    v72 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v106 = v76;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v77 = 0;
    }
    if ( v76 || v77 )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v106,
        v77,
        *(void **)(v78 + 56744),
        5u,
        4u,
        0x15u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( (a8 & 2) == 0 )
    {
      v61 = v62 - v110;
    }
    goto LABEL_134;
  }
  v61 = a5->m128i_i32[0];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v73 = 0;
  }
  v105 = v73;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v74 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v74 = 0;
  }
  if ( v73 || v74 )
  {
    v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v105,
      v74,
      *(void **)(v75 + 56744),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    v72 = v110;
  }
  if ( (a8 & 8) != 0 )
  {
    goto LABEL_122;
  }
  v62 = v72 + v61;
LABEL_134:
  if ( (a8 & 4) != 0 )
  {
    v60 = a5->m128i_i32[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v79 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v80 = 0;
    }
    if ( v79 || v80 )
    {
      v81 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v79,
        v80,
        *(void **)(v81 + 56744),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( (a8 & 0x10) == 0 )
    {
      v63 = v60 + v111;
      goto LABEL_160;
    }
LABEL_148:
    v63 = a5->m128i_i32[3];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v82 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v83 = 0;
    }
    if ( v82 || v83 )
    {
      v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v83,
        *(void **)(v84 + 56744),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( (a8 & 4) == 0 )
    {
      v60 = v63 - v111;
    }
    goto LABEL_160;
  }
  if ( (a8 & 0x10) != 0 )
  {
    goto LABEL_148;
  }
LABEL_160:
  v85 = WindowMargins::_anonymous_namespace_::GetWindowMargins(a2, a6);
  v86 = v61 - (__int16)v85;
  v87 = v86;
  v88 = v60 - SWORD2(v85);
  v89 = v88;
  v90 = v63 + SHIWORD(v85);
  v91 = v62 + SWORD1(v85);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) != 0
    && v86 <= a5->m128i_i32[0]
    && v88 <= a5->m128i_i32[1]
    && v62 + SWORD1(v85) >= a5->m128i_i32[2]
    && v63 + SHIWORD(v85) >= a5->m128i_i32[3] )
  {
    v92 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v92 || v11 )
    {
      v93 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v92,
        v11,
        *(void **)(v93 + 56744),
        5u,
        4u,
        0x18u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v91 = a5->m128i_i32[2] - 1;
    v90 = _mm_cvtsi128_si32(_mm_srli_si128(*a5, 12)) - 1;
    v89 = _mm_cvtsi128_si32(_mm_srli_si128(*a5, 4)) + 1;
    v87 = _mm_cvtsi128_si32(*a5) + 1;
  }
  result = v116;
  v116->m128i_i32[0] = v87;
  result->m128i_i32[1] = v89;
  result->m128i_i32[2] = v91;
  result->m128i_i32[3] = v90;
  return result;
}
