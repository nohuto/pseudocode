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
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 Prop; // rbx
  __m128i v19; // xmm0
  __m128i v20; // xmm6
  __int64 v21; // rdx
  unsigned __int16 v22; // cx
  __int32 v23; // r15d
  int v24; // ebx
  bool v25; // zf
  int v26; // r13d
  int v27; // esi
  int v28; // r14d
  int v29; // r14d
  char v30; // si
  char v31; // di
  __int64 v32; // rax
  unsigned __int16 v33; // cx
  unsigned __int16 v34; // r10
  char v35; // r15
  char v36; // di
  __int64 v37; // rax
  const struct tagWND *v38; // r15
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  int v42; // ebx
  INT v43; // r15d
  INT v44; // edi
  INT v45; // eax
  char v46; // di
  char v47; // bl
  void *v48; // r9
  INT v49; // eax
  INT v50; // r15d
  __m128i v51; // xmm6
  int WindowBordersWithDpiAwareness; // r15d
  char v53; // r13
  __int64 v54; // rax
  __m128i *result; // rax
  __int64 WindowMargins; // rax
  int v57; // r8d
  __int32 v58; // ebx
  unsigned int v59; // edi
  int v60; // esi
  int v61; // r14d
  __int32 v62; // r13d
  int v63; // edx
  int v64; // r11d
  int v65; // r15d
  int v66; // r13d
  char v67; // dl
  char v68; // al
  __int64 v69; // rax
  unsigned int v70; // edx
  char v71; // al
  char v72; // si
  __int64 v73; // rax
  char v74; // al
  char v75; // r13
  __int64 v76; // rax
  char v77; // r13
  char v78; // r14
  __int64 v79; // rax
  char v80; // r13
  char v81; // r15
  __int64 v82; // rax
  __int64 v83; // rax
  int v84; // edi
  int v85; // r10d
  int v86; // ebx
  int v87; // r9d
  int v88; // edx
  int v89; // r8d
  char v90; // bl
  __int64 v91; // rax
  __int64 v92; // [rsp+28h] [rbp-E0h]
  __int64 v93; // [rsp+28h] [rbp-E0h]
  __int64 v94; // [rsp+48h] [rbp-C0h]
  __int64 v95; // [rsp+50h] [rbp-B8h]
  __int64 v96; // [rsp+58h] [rbp-B0h]
  __int64 v97; // [rsp+60h] [rbp-A8h]
  char v98; // [rsp+88h] [rbp-80h]
  char v99; // [rsp+88h] [rbp-80h]
  unsigned __int16 v100; // [rsp+8Ch] [rbp-7Ch]
  INT v101; // [rsp+8Ch] [rbp-7Ch]
  char v102; // [rsp+8Ch] [rbp-7Ch]
  char v103; // [rsp+8Ch] [rbp-7Ch]
  char v104; // [rsp+8Ch] [rbp-7Ch]
  int v105; // [rsp+90h] [rbp-78h]
  unsigned __int16 WindowDpiLastNotify; // [rsp+94h] [rbp-74h]
  INT v107; // [rsp+94h] [rbp-74h]
  unsigned int v108; // [rsp+94h] [rbp-74h]
  __int32 v109; // [rsp+98h] [rbp-70h]
  bool v111[16]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i *v112; // [rsp+C8h] [rbp-40h]
  __m128i *v113; // [rsp+D0h] [rbp-38h]
  __m128i *v114; // [rsp+D8h] [rbp-30h]
  __m128i v115; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v116; // [rsp+F8h] [rbp-10h] BYREF

  v8 = a3;
  v9 = a7;
  v10 = a2;
  v114 = a1;
  v113 = a4;
  v112 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v98 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    HIDWORD(v94) = HIDWORD(v14);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v98,
      v13,
      *(void **)(UserSessionState + 56744),
      v92,
      4u,
      0xDu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    v8 = v112;
    v9 = a7;
    v10 = a2;
  }
  *(__m128i *)v111 = *CalculateLogicalMonitorRect(
                        (__m128i *)v111,
                        (__m128i *)(v9 + 8),
                        *(_WORD *)(v9 + 40),
                        (*(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL) >> 8) & 0x1FF,
                        *(_WORD *)(v9 + 64));
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v10);
  v17 = W32GetUserSessionState(v16);
  Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v17 + 42534), 1u);
  if ( Prop && HasValidCheckpointPosition(v10) )
  {
    v19 = *(__m128i *)(Prop + 20);
  }
  else
  {
    v19 = *(__m128i *)(*((_QWORD *)v10 + 5) + 88LL);
  }
  v20 = *v8;
  v21 = *((_QWORD *)v10 + 5);
  v22 = *(_WORD *)(v9 + 40);
  v115 = v19;
  v23 = v19.m128i_i32[2] - v19.m128i_i32[0];
  v24 = v19.m128i_i32[3] - v19.m128i_i32[1];
  v105 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 4));
  v25 = (*(_BYTE *)(v21 + 30) & 4) == 0;
  v100 = v22;
  v116 = v20;
  v26 = _mm_cvtsi128_si32(v20);
  if ( v25 )
  {
    v27 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
    v28 = v27 - v26;
    if ( v27 - v26 == v23 && _mm_srli_si128(v20, 8).m128i_i32[1] - v20.m128i_i32[1] == v24 )
    {
      v29 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 12));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v30 || v31 )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v94) = v28;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 56744),
          5u,
          4u,
          0xEu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v94,
          v116.m128i_i32[3] - v105,
          v19.m128i_i32[2] - v19.m128i_i32[0],
          v19.m128i_i32[3] - v19.m128i_i32[1]);
      }
      v27 = v23 + v26;
      v29 = v24 + v105;
      v116.m128i_i32[3] = v24 + v105;
      v116.m128i_i32[2] = v23 + v26;
      v20.m128i_i64[0] = v116.m128i_i64[0];
      v21 = *((_QWORD *)a2 + 5);
    }
    v33 = WindowDpiLastNotify;
    v100 = WindowDpiLastNotify;
  }
  else
  {
    v33 = WindowDpiLastNotify;
    v27 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
    v29 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 12));
  }
  v34 = a6;
  if ( (*(_DWORD *)(v21 + 288) & 0xF) != 2 )
  {
    goto LABEL_71;
  }
  if ( v33 == a6 )
  {
LABEL_57:
    v43 = v100;
    if ( v100 != v34 )
    {
      v44 = v34;
      v101 = EngMulDiv(v27 - v26, v34, v100);
      v45 = EngMulDiv(v29 - v105, v44, v43);
      v107 = v45;
      v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v47 = 0;
      }
      if ( v46 || v47 )
      {
        v48 = *(void **)(W32GetUserSessionState(0LL) + 56744);
        v49 = v43;
        v50 = v101;
        LODWORD(v97) = a6;
        LODWORD(v96) = v29 - v105;
        LODWORD(v95) = v27 - v26;
        LODWORD(v94) = v49;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          v48,
          5u,
          4u,
          0x11u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v94,
          v95,
          v96,
          v97,
          v101,
          v107);
        v45 = v107;
      }
      else
      {
        v50 = v101;
      }
      v42 = v105;
      v27 = v50 + v26;
      v34 = a6;
      v29 = v45 + v105;
      goto LABEL_72;
    }
LABEL_71:
    v42 = v105;
LABEL_72:
    v38 = a2;
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v35 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v36 = 0;
  }
  if ( v35 || v36 )
  {
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v95) = a6;
    LODWORD(v94) = WindowDpiLastNotify;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v35,
      v36,
      *(void **)(v37 + 56744),
      5u,
      4u,
      0xFu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v94,
      v95);
    v34 = a6;
  }
  v38 = a2;
  v115.m128i_i64[0] = v20.m128i_i64[0];
  v115.m128i_i32[2] = v26 + v19.m128i_i32[2] - v19.m128i_i32[0];
  v115.m128i_i32[3] = v24 + v20.m128i_i32[1];
  if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a2, v34, &v115, &v115) )
  {
    v34 = a6;
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v39 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v40 = 0;
  }
  if ( v39 || v40 )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v97) = v115.m128i_i32[3] - v115.m128i_i32[1];
    LODWORD(v96) = v115.m128i_i32[2] - v115.m128i_i32[0];
    LODWORD(v95) = v29 - v105;
    LODWORD(v94) = v27 - v26;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v41 + 56744),
      5u,
      4u,
      0x10u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v94,
      v95,
      v96,
      v97);
  }
  v27 = v26 + v115.m128i_i32[2] - v115.m128i_i32[0];
  v42 = v105;
  v29 = v105 + v115.m128i_i32[3] - v115.m128i_i32[1];
  v34 = a6;
LABEL_73:
  if ( v112->m128i_i32[0] <= *(int *)v111
    && v112->m128i_i32[1] <= *(int *)&v111[4]
    && v112->m128i_i32[2] >= *(int *)&v111[8]
    && v112->m128i_i32[3] >= *(int *)&v111[12] )
  {
    v115 = *v113;
    v51 = v115;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(v38, *(unsigned int *)&v111[8], 0, 0);
    v115.m128i_i32[2] += WindowBordersWithDpiAwareness;
    v115.m128i_i32[1] -= WindowBordersWithDpiAwareness;
    v115.m128i_i32[0] = _mm_cvtsi128_si32(v51) - WindowBordersWithDpiAwareness;
    v115.m128i_i32[3] += WindowBordersWithDpiAwareness;
    v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v53 || v11 )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v53,
        v11,
        *(void **)(v54 + 56744),
        v93,
        4u,
        0x12u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    result = v114;
    *v114 = v115;
    return result;
  }
  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(v38, v34);
  v57 = *(_DWORD *)&v111[12] - *(_DWORD *)&v111[4];
  v58 = SWORD2(WindowMargins) + v42;
  v59 = v26 + (__int16)WindowMargins;
  v116.m128i_i64[0] = __PAIR64__(v58, v59);
  v60 = v27 - SWORD1(WindowMargins);
  v61 = v29 - SHIWORD(WindowMargins);
  v116.m128i_i64[1] = __PAIR64__(v61, v60);
  v62 = v113->m128i_i32[1];
  v63 = v113->m128i_i32[2] - v113->m128i_i32[0];
  v64 = v113->m128i_i32[3] - v62;
  v65 = v113->m128i_i32[0] - *(_DWORD *)v111;
  v66 = v62 - *(_DWORD *)&v111[4];
  if ( v63 != *(_DWORD *)&v111[8] - *(_DWORD *)v111 || v64 != v57 )
  {
    v65 += (int)((v63 - (*(_DWORD *)&v111[8] - *(_DWORD *)v111)) * (v59 - *(_DWORD *)v111)
               + (*(_DWORD *)&v111[8] - *(_DWORD *)v111) / 2)
         / (*(_DWORD *)&v111[8] - *(_DWORD *)v111);
    v66 += ((v64 - v57) * (v58 - *(_DWORD *)&v111[4]) + v57 / 2) / v57;
  }
  if ( v65 || v66 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    v102 = v67;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    v99 = v68;
    if ( v67 || v68 )
    {
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v95) = v66;
      LODWORD(v94) = v65;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v102,
        v99,
        *(void **)(v69 + 56744),
        5u,
        4u,
        0x13u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v94,
        v95);
    }
    v59 += v65;
    v60 += v65;
    v61 += v66;
    v116.m128i_i32[0] = v59;
    v58 += v66;
    *(__int64 *)((char *)v116.m128i_i64 + 4) = __PAIR64__(v60, v58);
    v116.m128i_i32[3] = v61;
  }
  if ( (a8 & 1) != 0 )
  {
    anonymous_namespace_::FitRectToWorkArea(
      v116.m128i_i32,
      (unsigned int *)a5,
      (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) != 0);
    v61 = v116.m128i_i32[3];
    v60 = v116.m128i_i32[2];
    v58 = v116.m128i_i32[1];
    v59 = v116.m128i_i32[0];
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) == 0 )
  {
    goto LABEL_160;
  }
  v70 = v60 - v59;
  v108 = v60 - v59;
  v109 = v61 - v58;
  if ( (a8 & 2) == 0 )
  {
    if ( (a8 & 8) == 0 )
    {
      goto LABEL_134;
    }
LABEL_122:
    v60 = a5->m128i_i32[2];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v74 = 0;
    }
    v104 = v74;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v75 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v75 = 0;
    }
    if ( v74 || v75 )
    {
      v76 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v104,
        v75,
        *(void **)(v76 + 56744),
        5u,
        4u,
        0x15u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( (a8 & 2) == 0 )
    {
      v59 = v60 - v108;
    }
    goto LABEL_134;
  }
  v59 = a5->m128i_i32[0];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v71 = 0;
  }
  v103 = v71;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v72 = 0;
  }
  if ( v71 || v72 )
  {
    v73 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v103,
      v72,
      *(void **)(v73 + 56744),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    v70 = v108;
  }
  if ( (a8 & 8) != 0 )
  {
    goto LABEL_122;
  }
  v60 = v70 + v59;
LABEL_134:
  if ( (a8 & 4) != 0 )
  {
    v58 = a5->m128i_i32[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v77 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v78 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v78 = 0;
    }
    if ( v77 || v78 )
    {
      v79 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v77,
        v78,
        *(void **)(v79 + 56744),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( (a8 & 0x10) == 0 )
    {
      v61 = v58 + v109;
      goto LABEL_160;
    }
LABEL_148:
    v61 = a5->m128i_i32[3];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v80 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v80 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v81 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v81 = 0;
    }
    if ( v80 || v81 )
    {
      v82 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v80,
        v81,
        *(void **)(v82 + 56744),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( (a8 & 4) == 0 )
    {
      v58 = v61 - v109;
    }
    goto LABEL_160;
  }
  if ( (a8 & 0x10) != 0 )
  {
    goto LABEL_148;
  }
LABEL_160:
  v83 = WindowMargins::_anonymous_namespace_::GetWindowMargins(a2, a6);
  v84 = v59 - (__int16)v83;
  v85 = v84;
  v86 = v58 - SWORD2(v83);
  v87 = v86;
  v88 = v61 + SHIWORD(v83);
  v89 = v60 + SWORD1(v83);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 30LL) & 4) != 0
    && v84 <= a5->m128i_i32[0]
    && v86 <= a5->m128i_i32[1]
    && v60 + SWORD1(v83) >= a5->m128i_i32[2]
    && v61 + SHIWORD(v83) >= a5->m128i_i32[3] )
  {
    v90 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v90 || v11 )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v90,
        v11,
        *(void **)(v91 + 56744),
        5u,
        4u,
        0x18u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v89 = a5->m128i_i32[2] - 1;
    v88 = _mm_cvtsi128_si32(_mm_srli_si128(*a5, 12)) - 1;
    v87 = _mm_cvtsi128_si32(_mm_srli_si128(*a5, 4)) + 1;
    v85 = _mm_cvtsi128_si32(*a5) + 1;
  }
  result = v114;
  v114->m128i_i32[0] = v85;
  result->m128i_i32[1] = v87;
  result->m128i_i32[2] = v89;
  result->m128i_i32[3] = v88;
  return result;
}
