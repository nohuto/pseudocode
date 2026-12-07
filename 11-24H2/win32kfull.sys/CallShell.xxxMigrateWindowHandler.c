/*
 * XREFs of ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 * Callers:
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IntersectRect
 *     memset_0
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall CallShell::xxxMigrateWindowHandler(
        struct tagRECT *a1,
        int a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        struct tagWND *a6,
        __int64 a7,
        __m128i *a8,
        _DWORD *a9,
        int *a10)
{
  struct tagRECT v14; // xmm6
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  __int128 v17; // xmm0
  __int64 v18; // rax
  char v19; // r15
  char v20; // di
  char v21; // si
  const char *v22; // rbx
  __int64 UserSessionState; // rax
  char v24; // r13
  char v25; // r12
  int v26; // edi
  int v27; // r14d
  int v28; // ebx
  int v29; // esi
  __int64 v30; // rax
  char v31; // r13
  char v32; // r12
  LONG bottom; // edi
  LONG top; // r14d
  LONG right; // ebx
  LONG left; // esi
  __int64 v37; // rax
  char v38; // r14
  char v39; // si
  int v40; // ebx
  int v41; // edi
  __int64 v42; // rax
  char v43; // r13
  char v44; // r12
  LONG v45; // edi
  LONG v46; // r14d
  LONG v47; // ebx
  LONG v48; // esi
  __int64 v49; // rax
  char v50; // bl
  __int64 v51; // rax
  int v52; // ebx
  char v53; // bl
  __int64 v54; // rax
  _DWORD *v55; // rcx
  char v56; // si
  char v57; // r14
  const char *v58; // rdi
  __int64 v59; // rax
  __m128i v61; // xmm6
  char v62; // bl
  int v63; // r13d
  char v64; // r14
  unsigned __int64 v65; // xmm1_8
  int v66; // r12d
  __int64 v67; // rax
  BOOL v68; // r14d
  int v69; // ebx
  char v70; // di
  __int64 v71; // rax
  char v72; // bl
  void *v73; // r9
  const char *v74; // rax
  char v75; // di
  __int64 v76; // rax
  __int64 v77; // [rsp+48h] [rbp-C0h]
  __int64 v78; // [rsp+50h] [rbp-B8h]
  __int64 v79; // [rsp+58h] [rbp-B0h]
  __int64 v80; // [rsp+60h] [rbp-A8h]
  __int64 v81; // [rsp+68h] [rbp-A0h]
  __int64 rcSrc2; // [rsp+70h] [rbp-98h]
  RECT rcSrc2_8; // [rsp+78h] [rbp-90h] BYREF
  __m128i *v84; // [rsp+88h] [rbp-80h]
  __int64 v85; // [rsp+98h] [rbp-70h] BYREF
  int v86; // [rsp+A0h] [rbp-68h]
  int v87; // [rsp+A8h] [rbp-60h]
  int v88; // [rsp+ACh] [rbp-5Ch]
  __int128 v89; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v90; // [rsp+C0h] [rbp-48h]
  struct tagRECT v91; // [rsp+C4h] [rbp-44h]
  RECT v92; // [rsp+D4h] [rbp-34h]
  unsigned __int16 v93; // [rsp+E4h] [rbp-24h]
  __m128i v94; // [rsp+E8h] [rbp-20h]
  int v95; // [rsp+F8h] [rbp-10h]
  tagRECT rcDst; // [rsp+108h] [rbp+0h] BYREF
  __m128i v97; // [rsp+118h] [rbp+10h] BYREF
  RECT rcSrc1; // [rsp+128h] [rbp+20h] BYREF

  v84 = a8;
  *a9 = 3;
  *a8 = 0LL;
  *(_QWORD *)&rcDst.left = a9;
  *(_QWORD *)&rcSrc2_8.left = a10;
  v14 = *WindowMargins::ReduceRect((WindowMargins *)&rcSrc1, a1, a6, (const struct tagRECT *)a5);
  v15 = *(_QWORD *)&a1[2].right;
  v97 = (__m128i)v14;
  v16 = (*(_DWORD *)(v15 + 288) >> 8) & 0x1FF;
  if ( v16 )
  {
    ScaleDPIRect(&v97, &v97, a5, v16, *a3, *a4);
    v14 = (struct tagRECT)v97;
  }
  memset_0(&v85, 0, 0x68uLL);
  v17 = *(_OWORD *)a3;
  v85 = *(_QWORD *)&a1->left;
  v88 = *a10;
  v89 = v17;
  v86 = 3;
  v87 = a2;
  v18 = *(_QWORD *)(a7 + 40);
  v90 = a5;
  v91 = v14;
  v92 = *(RECT *)(v18 + 44);
  v93 = *(_WORD *)(v18 + 60);
  v94 = 0LL;
  v95 = 3;
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v22 = "programmatic";
      if ( a2 != 1 )
      {
        v22 = "restore from minimize";
      }
    }
    else
    {
      v22 = "recalc";
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v85,
      v22);
  }
  v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v25 = 0;
  }
  if ( v24 || v25 )
  {
    v26 = HIDWORD(v89);
    v27 = DWORD1(v89);
    v28 = DWORD2(v89);
    v29 = v89;
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v78) = v27;
    LODWORD(v77) = v29;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v30 + 56744),
      5u,
      4u,
      0x1Du,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v77,
      v78,
      v28,
      v26,
      v28 - v29,
      v26 - v27);
  }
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
    bottom = v92.bottom;
    top = v92.top;
    right = v92.right;
    left = v92.left;
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(rcSrc2) = bottom - top;
    LODWORD(v81) = right - left;
    LODWORD(v80) = bottom;
    LODWORD(v79) = right;
    LODWORD(v78) = top;
    LODWORD(v77) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v37 + 56744),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v77,
      v78,
      v79,
      v80,
      v81,
      rcSrc2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v38 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v39 = 0;
  }
  if ( v38 || v39 )
  {
    v40 = v93;
    v41 = v90;
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v78) = v40;
    LODWORD(v77) = v41;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v38,
      v39,
      *(void **)(v42 + 56744),
      5u,
      4u,
      0x1Fu,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v77,
      v78);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v43 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v44 = 0;
  }
  if ( v43 || v44 )
  {
    v45 = v91.bottom;
    v46 = v91.top;
    v47 = v91.right;
    v48 = v91.left;
    v49 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(rcSrc2) = v45 - v46;
    LODWORD(v81) = v47 - v48;
    LODWORD(v80) = v45;
    LODWORD(v79) = v47;
    LODWORD(v78) = v46;
    LODWORD(v77) = v48;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v43,
      v44,
      *(void **)(v49 + 56744),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v77,
      v78,
      v79,
      v80,
      v81,
      rcSrc2);
  }
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v85, 0LL) )
  {
    v52 = v95;
    if ( v95 != 2 )
    {
      if ( v95 > 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v19 = 0;
        }
        v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v76 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v77) = v52;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v19,
            v75,
            *(void **)(v76 + 56744),
            2u,
            4u,
            0x23u,
            (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
            v77);
        }
        return 0;
      }
      v55 = *(_DWORD **)&rcSrc2_8.left;
      **(_DWORD **)&rcDst.left = v95;
      *v55 = v88;
      if ( v52 == 3 )
      {
        v61 = v94;
        rcSrc2_8 = v92;
        rcSrc1 = (RECT)v94;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v62 = 0;
        }
        v63 = _mm_cvtsi128_si32(_mm_srli_si128(v94, 12));
        v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v65 = _mm_srli_si128(v94, 8).m128i_u64[0];
        v66 = _mm_cvtsi128_si32(_mm_srli_si128(v94, 4));
        if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v67 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(rcSrc2) = v63 - v66;
          LODWORD(v81) = v65 - v61.m128i_i32[0];
          LODWORD(v80) = v63;
          LODWORD(v79) = v65;
          LODWORD(v78) = v66;
          LODWORD(v77) = v61.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v62,
            v64,
            *(void **)(v67 + 56744),
            4u,
            4u,
            0x25u,
            (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
            v77,
            v78,
            v79,
            v80,
            v81,
            rcSrc2);
        }
        rcDst = 0LL;
        v68 = IsRectEmptyInl(&rcSrc1);
        if ( v68
          || !IntersectRect(&rcDst, &rcSrc1, &rcSrc2_8)
          || *(_QWORD *)&rcDst.left != v61.m128i_i64[0]
          || *(_QWORD *)&rcDst.right != v65 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v19 = 0;
          }
          v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v73 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            v74 = "rect is empty";
            if ( !v68 )
            {
              v74 = "rect not contained by work area";
            }
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v19,
              v72,
              v73,
              2u,
              4u,
              0x26u,
              (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
              v74);
          }
          return 0;
        }
        if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          v69 = v61.m128i_i32[0] == rcSrc2_8.left;
          if ( v66 == rcSrc2_8.top )
          {
            ++v69;
          }
          if ( (_DWORD)v65 == rcSrc2_8.right )
          {
            ++v69;
          }
          if ( v63 == rcSrc2_8.bottom )
          {
            ++v69;
          }
          if ( (unsigned int)(v69 - 2) > 1 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v19 = 0;
            }
            v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
              LODWORD(v77) = v69;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v19,
                v70,
                *(void **)(v71 + 56744),
                2u,
                4u,
                0x27u,
                (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
                v77);
            }
            return 0;
          }
        }
        *v84 = v61;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v56 = 0;
        }
        v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          if ( v52 )
          {
            v58 = "maximized";
            if ( v52 != 1 )
            {
              v58 = "minimized";
            }
          }
          else
          {
            v58 = "restored";
          }
          v59 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v56,
            v57,
            *(void **)(v59 + 56744),
            4u,
            4u,
            0x24u,
            (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
            v58);
        }
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v95 )
    {
      v19 = 0;
    }
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v53,
        *(void **)(v54 + 56744),
        2u,
        4u,
        0x22u,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v50 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v19 = 0;
    }
    if ( v50 || v19 )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v19,
        *(void **)(v51 + 56744),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids);
    }
  }
  return 0;
}
