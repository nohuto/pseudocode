/*
 * XREFs of ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 * Callers:
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FitRectToWorkArea
 *     _anonymous_namespace_::IsFullscreenRect
 *     CalculateLogicalMonitorRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 *     xxxAppAdjustDpiCandidateRect
 */

struct tagRECT *__fastcall AdvancedWindowPos::xxxTransformRectToMonitor(
        struct tagRECT *this,
        struct tagRECT *__return_ptr retstr,
        __m128i *a3,
        struct tagRECT *a4,
        const struct CMonitorTopology::MonitorData *a5,
        const struct CMonitorTopology::MonitorData *a6)
{
  const struct CMonitorTopology::MonitorData *v6; // r14
  __m128i *v7; // rsi
  struct tagRECT *v8; // r15
  char v9; // r12
  char v10; // al
  char v11; // r13
  __int64 v12; // r14
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  __int16 v15; // r11
  struct tagRECT *v16; // rdx
  RECT v17; // xmm0
  __int32 left; // r9d
  int v19; // edi
  unsigned __int16 WindowDpiLastNotify; // r8
  __m128i v21; // xmm6
  unsigned __int16 v22; // r10
  __int64 v23; // rdx
  int v24; // r14d
  bool v25; // zf
  int v26; // esi
  int v27; // r13d
  int v28; // r13d
  char v29; // r14
  char v30; // si
  __int64 v31; // rax
  unsigned __int16 v32; // cx
  char v33; // r14
  char v34; // bl
  __int64 v35; // rax
  char v36; // al
  char v37; // r14
  __int32 bottom; // ebx
  __int32 right; // edi
  __int64 v40; // rax
  INT v41; // edi
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  tagRECT v45; // xmm0
  __int64 v46; // rax
  unsigned __int16 v47; // r8
  RECT v48; // xmm6
  __int64 v49; // rdx
  int WindowBordersWithDpiAwareness; // r15d
  char v51; // r13
  __int64 v52; // rax
  struct tagRECT *result; // rax
  RECT v54; // xmm0
  __int32 v55; // r9d
  __int32 v56; // ebx
  int v57; // r8d
  LONG v58; // r13d
  __int32 v59; // r14d
  LONG v60; // ebx
  LONG v61; // edi
  LONG top; // esi
  char v63; // si
  char v64; // di
  __int64 v65; // rax
  char v66; // di
  char v67; // bl
  __int64 v68; // rax
  struct tagRECT v69; // xmm1
  LONG v70; // esi
  char v71; // di
  char v72; // bl
  __int64 v73; // rax
  __int64 v74; // [rsp+28h] [rbp-E0h]
  __int64 v75; // [rsp+28h] [rbp-E0h]
  __int64 v76; // [rsp+48h] [rbp-C0h]
  __int64 v77; // [rsp+50h] [rbp-B8h]
  __int64 v78; // [rsp+58h] [rbp-B0h]
  __int64 v79; // [rsp+60h] [rbp-A8h]
  char v80; // [rsp+88h] [rbp-80h]
  unsigned __int16 v81; // [rsp+88h] [rbp-80h]
  char v82; // [rsp+88h] [rbp-80h]
  unsigned __int16 v83; // [rsp+8Ah] [rbp-7Eh]
  int v84; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int16 v85; // [rsp+90h] [rbp-78h]
  INT v86; // [rsp+90h] [rbp-78h]
  RECT v87; // [rsp+98h] [rbp-70h] BYREF
  int v88; // [rsp+A8h] [rbp-60h]
  tagRECT rcDst; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+C8h] [rbp-40h] BYREF
  CMonitorTopology::MonitorData *v91; // [rsp+D8h] [rbp-30h]
  struct tagRECT *v92; // [rsp+E0h] [rbp-28h]
  RECT rcSrc1; // [rsp+E8h] [rbp-20h] BYREF

  v6 = a5;
  v7 = a3;
  *(_QWORD *)&rcDst.left = a5;
  v8 = retstr;
  v91 = (CMonitorTopology::MonitorData *)a4;
  *(_QWORD *)&rcSrc2.left = a3;
  *(_QWORD *)&v87.left = retstr;
  v92 = this;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  v80 = v10;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v12 = **(_QWORD **)&v87.left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    HIDWORD(v76) = HIDWORD(v12);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v80,
      v11,
      *(void **)(UserSessionState + 56744),
      v74,
      4u,
      0x46u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    v8 = *(struct tagRECT **)&v87.left;
    v7 = *(__m128i **)&rcSrc2.left;
    v6 = *(const struct CMonitorTopology::MonitorData **)&rcDst.left;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)v8);
  v15 = 0;
  v16 = v8;
  if ( IfValid )
  {
    v17 = *(RECT *)((char *)IfValid + 20);
  }
  else
  {
    v17 = *(RECT *)(*(_QWORD *)&v8[2].right + 88LL);
  }
  rcSrc1 = v17;
  left = v17.right - v17.left;
  v19 = v17.bottom - v17.top;
  v87.left = v17.right - v17.left;
  if ( !IfValid || (WindowDpiLastNotify = *((_WORD *)IfValid + 26), (v85 = WindowDpiLastNotify) == 0) )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v8);
    v85 = WindowDpiLastNotify;
  }
  v21 = *v7;
  v22 = *((_WORD *)v6 + 20);
  v23 = *(_QWORD *)&v16[2].right;
  v24 = _mm_cvtsi128_si32(*v7);
  v84 = _mm_cvtsi128_si32(_mm_srli_si128(*v7, 4));
  v25 = (*(_BYTE *)(v23 + 30) & 4) == 0;
  v81 = v22;
  rcSrc1 = (RECT)*v7;
  v88 = v24;
  if ( v25 )
  {
    v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v27 = v26 - v24;
    if ( v26 - v24 == left && _mm_srli_si128(v21, 8).m128i_i32[1] - v21.m128i_i32[1] == v19 )
    {
      v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = v15;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v30 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v15) )
      {
        v30 = v15;
      }
      if ( v29 || v30 )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v76) = v27;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56744),
          5u,
          4u,
          0x47u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v76,
          rcSrc1.bottom - v84,
          v87.left,
          v17.bottom - v17.top);
        left = v87.left;
        v15 = 0;
      }
      v24 = v88;
      v23 = *(_QWORD *)&v8[2].right;
      v28 = v19 + v84;
      WindowDpiLastNotify = v85;
      v26 = left + v88;
      rcSrc1.bottom = v19 + v84;
      rcSrc1.right = left + v88;
      v21.m128i_i64[0] = *(_QWORD *)&rcSrc1.left;
    }
    v81 = WindowDpiLastNotify;
  }
  else
  {
    v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  }
  v32 = *((_WORD *)v91 + 20);
  v83 = v32;
  if ( (*(_DWORD *)(v23 + 288) & 0xF) == 2 )
  {
    if ( WindowDpiLastNotify != v32 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = v15;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v34 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v15) )
      {
        v34 = v15;
      }
      if ( v33 || v34 )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v77) = v83;
        LODWORD(v76) = v85;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 56744),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v76,
          v77);
        left = v87.left;
      }
      v24 = v88;
      *(_QWORD *)&v87.left = v21.m128i_i64[0];
      v87.right = left + v88;
      v87.bottom = v19 + v21.m128i_i32[1];
      if ( (unsigned int)xxxAppAdjustDpiCandidateRect((struct tagWND *)v8, v83, &v87, &v87) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v36 = 0;
        }
        v82 = v36;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v37 = 0;
        }
        bottom = v87.bottom;
        right = v87.right;
        if ( v36 || v37 )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v79) = bottom - v87.top;
          LODWORD(v78) = right - v87.left;
          LODWORD(v77) = v28 - v84;
          LODWORD(v76) = v26 - v88;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v82,
            v37,
            *(void **)(v40 + 56744),
            5u,
            4u,
            0x49u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
            v76,
            v77,
            v78,
            v79);
        }
        rcSrc1.bottom = v84 + bottom - v87.top;
        rcSrc1.right = v88 + right - v87.left;
        goto LABEL_72;
      }
      v32 = v83;
    }
    if ( v81 != v32 )
    {
      v41 = v32;
      v87.left = EngMulDiv(v26 - v24, v32, v81);
      v86 = EngMulDiv(v28 - v84, v41, v81);
      v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v43 = 0;
      }
      if ( v42 || v43 )
      {
        v44 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
        LODWORD(v79) = v83;
        LODWORD(v78) = v28 - v84;
        LODWORD(v77) = v26 - v24;
        LODWORD(v76) = v81;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 56744),
          5u,
          4u,
          0x4Au,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v76,
          v77,
          v78,
          v79,
          v87.left,
          v86);
      }
      rcSrc1.right = v24 + v87.left;
      rcSrc1.bottom = v84 + v86;
    }
  }
LABEL_72:
  v45 = (tagRECT)*CalculateLogicalMonitorRect(
                    (__m128i *)&rcDst,
                    (__m128i *)(*(_QWORD *)&rcDst.left + 8LL),
                    *(_WORD *)(*(_QWORD *)&rcDst.left + 40LL),
                    (*(_DWORD *)(*(_QWORD *)&v8[2].right + 288LL) >> 8) & 0x1FF,
                    *(_WORD *)(*(_QWORD *)&rcDst.left + 64LL));
  v46 = *(_QWORD *)&v8[2].right;
  v47 = *((_WORD *)v91 + 20);
  rcDst = v45;
  v48 = (RECT)*CalculateLogicalMonitorRect(
                 (__m128i *)&v87,
                 (__m128i *)((char *)v91 + 8),
                 v47,
                 (*(_DWORD *)(v46 + 288) >> 8) & 0x1FF,
                 *((_WORD *)v91 + 32));
  v87 = v48;
  if ( anonymous_namespace_::IsFullscreenRect(*(_DWORD **)&rcSrc2.left, &rcDst) )
  {
    rcSrc1 = v48;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness((const struct tagWND *)v8, v49, 0, 0);
    rcSrc1.right += WindowBordersWithDpiAwareness;
    rcSrc1.top -= WindowBordersWithDpiAwareness;
    rcSrc1.left = _mm_cvtsi128_si32((__m128i)v48) - WindowBordersWithDpiAwareness;
    rcSrc1.bottom += WindowBordersWithDpiAwareness;
    v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v51 || v9 )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v51,
        v9,
        *(void **)(v52 + 56744),
        v75,
        4u,
        0x4Bu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    result = v92;
    *v92 = rcSrc1;
    return result;
  }
  v54 = *WindowMargins::ReduceRect(
           (WindowMargins *)&rcSrc2,
           v8,
           (const struct tagWND *)&rcSrc1,
           (const struct tagRECT *)v83);
  v55 = v87.bottom - v87.top;
  v56 = v87.left - rcDst.left;
  rcSrc1 = v54;
  v57 = rcDst.bottom - rcDst.top;
  v58 = _mm_cvtsi128_si32((__m128i)v54);
  v59 = v87.top - rcDst.top;
  if ( v87.right - v87.left != rcDst.right - rcDst.left || v55 != v57 )
  {
    v56 += ((v87.right - v87.left - (rcDst.right - rcDst.left)) * (v58 - rcDst.left) + (rcDst.right - rcDst.left) / 2)
         / (rcDst.right - rcDst.left);
    v59 += ((v55 - v57) * (rcSrc1.top - rcDst.top) + v57 / 2) / v57;
  }
  if ( v56 || v59 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v63 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v64 = 0;
    }
    if ( v63 || v64 )
    {
      v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v77) = v59;
      LODWORD(v76) = v56;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v63,
        v64,
        *(void **)(v65 + 56744),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v76,
        v77);
    }
    v58 += v56;
    v61 = v56 + rcSrc1.right;
    v60 = v59 + rcSrc1.bottom;
    rcSrc1.left = v58;
    top = v59 + rcSrc1.top;
    rcSrc1.right = v61;
    rcSrc1.top += v59;
    rcSrc1.bottom += v59;
  }
  else
  {
    v60 = rcSrc1.bottom;
    v61 = rcSrc1.right;
    top = rcSrc1.top;
  }
  CMonitorTopology::MonitorData::LogicalWorkArea(v91, &rcSrc2, (const struct tagWND *)v8);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(_BYTE)a6 )
    {
      rcDst = 0LL;
      IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
      if ( (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top) >= (unsigned int)((v61 - v58) * (v60 - top)) >> 1 )
      {
        goto LABEL_117;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v66 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v67 = 0;
      }
      if ( v66 || v67 )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v66,
          v67,
          *(void **)(v68 + 56744),
          5u,
          4u,
          0x4Du,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
  }
  else if ( !(_BYTE)a6 )
  {
    goto LABEL_117;
  }
  anonymous_namespace_::FitRectToWorkArea(
    &rcSrc1.left,
    (unsigned int *)&rcSrc2,
    (*(_BYTE *)(*(_QWORD *)&v8[2].right + 30LL) & 4) != 0);
LABEL_117:
  v69 = *WindowMargins::ExtendRect(&rcDst, v8, (const struct tagWND *)&rcSrc1, (const struct tagRECT *)v83);
  if ( (*(_BYTE *)(*(_QWORD *)&v8[2].right + 30LL) & 4) != 0 )
  {
    v70 = rcSrc2.left;
    if ( _mm_cvtsi128_si32((__m128i)v69) <= rcSrc2.left
      && v69.top <= rcSrc2.top
      && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v69, 8)) >= rcSrc2.right
      && _mm_srli_si128(*(__m128i *)&v69, 8).m128i_i32[1] >= rcSrc2.bottom )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v71 = 0;
      }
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
          v71,
          v72,
          *(void **)(v73 + 56744),
          5u,
          4u,
          0x4Eu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      rcSrc1.right = rcSrc2.right - 1;
      rcSrc1.top = rcSrc2.top + 1;
      rcSrc1.bottom = rcSrc2.bottom - 1;
      rcSrc1.left = v70 + 1;
      v69 = rcSrc1;
    }
  }
  result = v92;
  *v92 = v69;
  return result;
}
