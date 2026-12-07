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
  __int64 v19; // rdx
  char v20; // r15
  char v21; // di
  char v22; // si
  const char *v23; // rbx
  __int64 UserSessionState; // rax
  char v25; // r13
  char v26; // r12
  int v27; // edi
  int v28; // r14d
  int v29; // ebx
  int v30; // esi
  __int64 v31; // rax
  char v32; // r13
  char v33; // r12
  LONG bottom; // edi
  LONG top; // r14d
  LONG right; // ebx
  LONG left; // esi
  __int64 v38; // rax
  char v39; // r14
  char v40; // si
  int v41; // ebx
  int v42; // edi
  __int64 v43; // rax
  char v44; // r13
  char v45; // r12
  LONG v46; // edi
  LONG v47; // r14d
  LONG v48; // ebx
  LONG v49; // esi
  __int64 v50; // rax
  __int64 v51; // rdx
  char v52; // bl
  __int64 v53; // rax
  int v54; // ebx
  char v55; // bl
  __int64 v56; // rax
  _DWORD *v57; // rcx
  char v58; // si
  char v59; // r14
  const char *v60; // rdi
  __int64 v61; // rax
  __m128i v63; // xmm6
  char v64; // bl
  int v65; // r13d
  char v66; // r14
  unsigned __int64 v67; // xmm1_8
  int v68; // r12d
  __int64 v69; // rax
  __int64 v70; // rdx
  BOOL v71; // r14d
  __int64 v72; // rdx
  int v73; // ebx
  char v74; // di
  __int64 v75; // rax
  char v76; // bl
  void *v77; // r9
  const char *v78; // rax
  char v79; // di
  __int64 v80; // rax
  __int64 v81; // [rsp+48h] [rbp-C0h]
  __int64 v82; // [rsp+50h] [rbp-B8h]
  __int64 v83; // [rsp+58h] [rbp-B0h]
  __int64 v84; // [rsp+60h] [rbp-A8h]
  __int64 v85; // [rsp+68h] [rbp-A0h]
  __int64 rcSrc2; // [rsp+70h] [rbp-98h]
  RECT rcSrc2_8; // [rsp+78h] [rbp-90h] BYREF
  __m128i *v88; // [rsp+88h] [rbp-80h]
  __int64 v89; // [rsp+98h] [rbp-70h] BYREF
  int v90; // [rsp+A0h] [rbp-68h]
  int v91; // [rsp+A8h] [rbp-60h]
  int v92; // [rsp+ACh] [rbp-5Ch]
  __int128 v93; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v94; // [rsp+C0h] [rbp-48h]
  struct tagRECT v95; // [rsp+C4h] [rbp-44h]
  RECT v96; // [rsp+D4h] [rbp-34h]
  unsigned __int16 v97; // [rsp+E4h] [rbp-24h]
  __m128i v98; // [rsp+E8h] [rbp-20h]
  int v99; // [rsp+F8h] [rbp-10h]
  tagRECT rcDst; // [rsp+108h] [rbp+0h] BYREF
  __m128i v101; // [rsp+118h] [rbp+10h] BYREF
  RECT rcSrc1; // [rsp+128h] [rbp+20h] BYREF

  v88 = a8;
  *a9 = 3;
  *a8 = 0LL;
  *(_QWORD *)&rcDst.left = a9;
  *(_QWORD *)&rcSrc2_8.left = a10;
  v14 = *WindowMargins::ReduceRect((WindowMargins *)&rcSrc1, a1, a6, (const struct tagRECT *)a5);
  v15 = *(_QWORD *)&a1[2].right;
  v101 = (__m128i)v14;
  v16 = (*(_DWORD *)(v15 + 288) >> 8) & 0x1FF;
  if ( v16 )
  {
    ScaleDPIRect(&v101, &v101, a5, v16, *a3, *a4);
    v14 = (struct tagRECT)v101;
  }
  memset_0(&v89, 0, 0x68uLL);
  v17 = *(_OWORD *)a3;
  v89 = *(_QWORD *)&a1->left;
  v92 = *a10;
  v93 = v17;
  v90 = 3;
  v91 = a2;
  v18 = *(_QWORD *)(a7 + 40);
  v94 = a5;
  v95 = v14;
  v96 = *(RECT *)(v18 + 44);
  v97 = *(_WORD *)(v18 + 60);
  v98 = 0LL;
  v99 = 3;
  v19 = 0LL;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v23 = "programmatic";
      if ( a2 != 1 )
      {
        v23 = "restore from minimize";
      }
    }
    else
    {
      v23 = "recalc";
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v89,
      v23);
  }
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v26 = 0;
  }
  if ( v25 || v26 )
  {
    v27 = HIDWORD(v93);
    v28 = DWORD1(v93);
    v29 = DWORD2(v93);
    v30 = v93;
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(v82) = v28;
    LODWORD(v81) = v30;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v31 + 56744),
      5u,
      4u,
      0x1Du,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v81,
      v82,
      v29,
      v27,
      v29 - v30,
      v27 - v28);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v33 = 0;
  }
  if ( v32 || v33 )
  {
    bottom = v96.bottom;
    top = v96.top;
    right = v96.right;
    left = v96.left;
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(rcSrc2) = bottom - top;
    LODWORD(v85) = right - left;
    LODWORD(v84) = bottom;
    LODWORD(v83) = right;
    LODWORD(v82) = top;
    LODWORD(v81) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v38 + 56744),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v81,
      v82,
      v83,
      v84,
      v85,
      rcSrc2);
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
    v41 = v97;
    v42 = v94;
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(v82) = v41;
    LODWORD(v81) = v42;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v43 + 56744),
      5u,
      4u,
      0x1Fu,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v81,
      v82);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v44 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v45 = 0;
  }
  if ( v44 || v45 )
  {
    v46 = v95.bottom;
    v47 = v95.top;
    v48 = v95.right;
    v49 = v95.left;
    v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(rcSrc2) = v46 - v47;
    LODWORD(v85) = v48 - v49;
    LODWORD(v84) = v46;
    LODWORD(v83) = v48;
    LODWORD(v82) = v47;
    LODWORD(v81) = v49;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v50 + 56744),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v81,
      v82,
      v83,
      v84,
      v85,
      rcSrc2);
  }
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v89, 0) )
  {
    v54 = v99;
    if ( v99 != 2 )
    {
      if ( v99 > 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v20 = 0;
        }
        v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          LODWORD(v81) = v54;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v20,
            v79,
            *(void **)(v80 + 56744),
            2u,
            4u,
            0x23u,
            (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
            v81);
        }
        return 0;
      }
      v57 = *(_DWORD **)&rcSrc2_8.left;
      **(_DWORD **)&rcDst.left = v99;
      *v57 = v92;
      if ( v54 == 3 )
      {
        v63 = v98;
        rcSrc2_8 = v96;
        rcSrc1 = (RECT)v98;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v64 = 0;
        }
        v65 = _mm_cvtsi128_si32(_mm_srli_si128(v98, 12));
        v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v67 = _mm_srli_si128(v98, 8).m128i_u64[0];
        v68 = _mm_cvtsi128_si32(_mm_srli_si128(v98, 4));
        if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          LODWORD(rcSrc2) = v65 - v68;
          LODWORD(v85) = v67 - v63.m128i_i32[0];
          LODWORD(v84) = v65;
          LODWORD(v83) = v67;
          LODWORD(v82) = v68;
          LODWORD(v81) = v63.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v64,
            v66,
            *(void **)(v69 + 56744),
            4u,
            4u,
            0x25u,
            (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
            v81,
            v82,
            v83,
            v84,
            v85,
            rcSrc2);
        }
        rcDst = 0LL;
        v71 = IsRectEmptyInl(&rcSrc1);
        if ( v71
          || !IntersectRect(&rcDst, &rcSrc1, &rcSrc2_8)
          || *(_QWORD *)&rcDst.left != v63.m128i_i64[0]
          || *(_QWORD *)&rcDst.right != v67 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v20 = 0;
          }
          v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v77 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v70) + 56744);
            v78 = "rect is empty";
            if ( !v71 )
            {
              v78 = "rect not contained by work area";
            }
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v20,
              v76,
              v77,
              2u,
              4u,
              0x26u,
              (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
              v78);
          }
          return 0;
        }
        if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          v73 = v63.m128i_i32[0] == rcSrc2_8.left;
          if ( v68 == rcSrc2_8.top )
          {
            ++v73;
          }
          if ( (_DWORD)v67 == rcSrc2_8.right )
          {
            ++v73;
          }
          if ( v65 == rcSrc2_8.bottom )
          {
            ++v73;
          }
          if ( (unsigned int)(v73 - 2) > 1 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v20 = 0;
            }
            v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
              LODWORD(v81) = v73;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v20,
                v74,
                *(void **)(v75 + 56744),
                2u,
                4u,
                0x27u,
                (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
                v81);
            }
            return 0;
          }
        }
        *v88 = v63;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v58 = 0;
        }
        v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          if ( v54 )
          {
            v60 = "maximized";
            if ( v54 != 1 )
            {
              v60 = "minimized";
            }
          }
          else
          {
            v60 = "restored";
          }
          v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v58,
            v59,
            *(void **)(v61 + 56744),
            4u,
            4u,
            0x24u,
            (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
            v60);
        }
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v99 )
    {
      v20 = 0;
    }
    v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v55,
        *(void **)(v56 + 56744),
        2u,
        4u,
        0x22u,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v52 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v52 || v20 )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v20,
        *(void **)(v53 + 56744),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids);
    }
  }
  return 0;
}
