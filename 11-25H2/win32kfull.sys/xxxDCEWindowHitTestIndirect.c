/*
 * XREFs of ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callers:
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     _IsTopLevelWindow
 *     DwmSyncHitTestQuery
 *     IsMessageOnlyWindow
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 *     SizeBoxHwnd
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddds
 *     WPP_RECORDER_AND_TRACE_SF_ddq
 *     WPP_RECORDER_AND_TRACE_SF_ddqd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     xxxSendTransformableMessage
 */

HWND __fastcall xxxDCEWindowHitTestIndirect(
        struct tagWND *a1,
        POINT a2,
        char a3,
        struct tagDCE_WINDOW_HIT_TEST_ARGS *a4)
{
  struct tagWND *v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // rdx
  char v9; // r14
  char v10; // r12
  char v11; // r15
  __int64 v12; // rdx
  char v13; // r12
  int v14; // edi
  struct tagWND *v15; // r8
  int v16; // r13d
  __int64 v17; // rdx
  bool v18; // di
  char v19; // bl
  __int64 v20; // rax
  struct tagWND *v21; // rax
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v22; // r15
  __int64 v23; // rdx
  struct tagWND *v24; // r8
  const struct _D3DMATRIX *v25; // rdx
  unsigned int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  char v36; // r15
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v37; // rdx
  int *v38; // rax
  LONG y; // ecx
  unsigned __int8 *v40; // rdx
  char v41; // di
  __int64 v42; // rbx
  __int64 v43; // rax
  struct tagTHREADINFO *v45; // rax
  char v46; // bl
  char v47; // r15
  char v48; // di
  char v49; // r15
  char v50; // di
  __int64 v51; // rax
  int v52; // eax
  struct tagTHREADINFO *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  void *v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  char v61; // r15
  int v62; // r13d
  __int64 v63; // rdi
  __int64 UserSessionState; // rax
  __int64 v65; // rax
  const char *v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rdi
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  char v72; // di
  __int64 v73; // rbx
  __int64 v74; // rax
  ULONG_PTR *v75; // rcx
  __int64 v76; // rbx
  __int64 v77; // rax
  char v78; // di
  __int64 v79; // [rsp+28h] [rbp-69h]
  __int64 v80; // [rsp+28h] [rbp-69h]
  __int64 v81; // [rsp+30h] [rbp-61h]
  __int64 v82; // [rsp+38h] [rbp-59h]
  __int64 v83; // [rsp+40h] [rbp-51h]
  __int64 v84; // [rsp+48h] [rbp-49h]
  __int64 v85; // [rsp+50h] [rbp-41h]
  __int64 v86; // [rsp+58h] [rbp-39h]
  __int64 v87; // [rsp+60h] [rbp-31h]
  POINT pt; // [rsp+68h] [rbp-29h] BYREF
  struct tagWND *v89; // [rsp+70h] [rbp-21h]
  __int64 v90; // [rsp+78h] [rbp-19h]
  POINT v91; // [rsp+80h] [rbp-11h] BYREF
  __int64 v92; // [rsp+88h] [rbp-9h] BYREF
  int v93; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v94; // [rsp+94h] [rbp+3h]
  ULONG_PTR v95[2]; // [rsp+98h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v97; // [rsp+F8h] [rbp+67h]

  v6 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetCurrentThreadDpiAwarenessContext)(a1, a2);
  v8 = *((unsigned int *)a4 + 8);
  v94 = v7;
  v91 = a2;
  if ( (v8 & 2) != 0 )
  {
    LogicalToPhysicalDPIPoint((__int64)&v91, (__int64)&v91, v7, 0LL);
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v63 = *(_QWORD *)v6;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_ddq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      0xFu,
      0xAu,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v91.x,
      v91.y,
      v63);
  }
  v12 = *((_QWORD *)v6 + 13);
  v13 = 0;
  v14 = 0;
  v90 = v12;
  v15 = 0LL;
  pt = v91;
  v16 = -2;
  v89 = 0LL;
  v97 = 0;
  while ( 1 )
  {
    if ( !v14 )
    {
      v18 = IsCompositionInputWindowForHitTest(v6, v12);
      if ( v18 )
      {
        v22 = a4;
        if ( (*((_DWORD *)a4 + 8) & 4) == 0 )
        {
          goto LABEL_15;
        }
        LOBYTE(v52) = IsMessageOnlyWindow((__int64)v6);
        if ( !v52 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
        {
          goto LABEL_15;
        }
      }
      else
      {
        if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
        {
          goto LABEL_15;
        }
        v22 = a4;
      }
      if ( !(unsigned int)CoreWindowProp::IsComponent(v6, v17) && !IsWindowHolographicForHitTest(v6) )
      {
        v26 = *(unsigned __int8 *)(*((_QWORD *)v6 + 5) + 233LL);
        v23 = (v26 >> 4) & 2 | 1;
        if ( (v26 & 0x40) == 0 )
        {
          v23 = (v26 >> 4) & 2;
        }
        v27 = v23 | 1;
        if ( (v26 & 0x80u) == 0 )
        {
          v27 = v23;
        }
        if ( v27 )
        {
          goto LABEL_15;
        }
      }
      if ( (*((_DWORD *)v22 + 8) & 2) != 0
        && IsTopLevelWindow((__int64)v6)
        && (((unsigned __int16)(v94 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        pt = a2;
        v24 = v6;
        v89 = v6;
      }
      else
      {
        v24 = v89;
      }
      if ( !v18 )
      {
        v25 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
        if ( !v25 || v6 == v24 )
        {
          if ( !PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 88LL), pt) )
          {
            v14 = 3;
            goto LABEL_17;
          }
        }
        else if ( !DCEHitTestWindow(
                     (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                     v25,
                     &pt,
                     *((const struct _SUBPIXELS **)v22 + 5)) )
        {
          goto LABEL_15;
        }
      }
      v28 = *(_QWORD *)(*((_QWORD *)v6 + 5) + 168LL);
      if ( !v28 || (unsigned int)GrePtInRegion(v28, (unsigned int)pt.x, (unsigned int)pt.y) )
      {
        v29 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v29 + 26) & 8) == 0 || (*(_DWORD *)(v29 + 232) & 2) != 0 || DCELayerHitTest(v6, pt) )
        {
          if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6, v23) || (*((_DWORD *)v22 + 8) & 1) == 0 )
          {
            if ( !v18 )
            {
              v30 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v30 + 31) & 0x20) == 0 )
              {
                if ( PtInRect((const RECT *)(v30 + 104), pt) )
                {
                  v15 = v89;
                  v12 = v90;
                  if ( *((_QWORD *)v6 + 14) )
                  {
                    v6 = (struct tagWND *)*((_QWORD *)v6 + 14);
                    v14 = 0;
                  }
                  else
                  {
                    v14 = 2;
                  }
                  goto LABEL_18;
                }
              }
            }
            v14 = 1;
            goto LABEL_16;
          }
          if ( v18 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_114;
          }
        }
      }
LABEL_15:
      v14 = 3;
      goto LABEL_16;
    }
    if ( v14 != 1 && v14 != 2 )
    {
      break;
    }
    LODWORD(v92) = -2;
    if ( IsCompositionInputWindowForHitTest(v6, v12) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v47 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v48 = 0;
      }
      if ( v47 || v48 )
      {
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v65 + 56744),
          5u,
          0xFu,
          0xBu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
      }
LABEL_113:
      v16 = 1;
LABEL_114:
      v14 = 4;
LABEL_16:
      v15 = v89;
LABEL_17:
      v12 = v90;
      goto LABEL_18;
    }
    if ( *((struct tagTHREADINFO **)v6 + 2) != PtiCurrent() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v49 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v50 = 0;
      }
      if ( v49 || v50 )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(v51 + 56744),
          5u,
          0xFu,
          0xCu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
      }
      goto LABEL_113;
    }
    if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)v6)
      || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) == 0
      || v14 == 2 )
    {
      goto LABEL_61;
    }
    v53 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v53, (__int64)v6, (__int64 *)v95);
    v56 = (void *)ReferenceDwmApiPort(v55, v54);
    v93 = 1;
    UserSessionSwitchLeaveCrit(v58, v57);
    DwmSyncHitTestQuery(
      v56,
      *(_QWORD *)v6,
      *(_DWORD *)a4,
      *(_QWORD *)&v91,
      *((_QWORD *)a4 + 1),
      LOWORD(pt.x) | (LOWORD(pt.y) << 16),
      -2,
      &v92,
      &v93);
    EnterCrit(1LL, 0LL);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v95, v59)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v73 = *(_QWORD *)v6;
        v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v60);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v72,
          *(void **)(v74 + 56744),
          3u,
          0xFu,
          0xDu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
          v73);
      }
      v75 = v95;
      goto LABEL_194;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v13 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v61 = 0;
    }
    v62 = v93;
    v92 = (unsigned int)v92;
    if ( v13 || v61 )
    {
      v66 = "no";
      if ( !v93 )
      {
        v66 = "yes";
      }
      v67 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_ddds(
        WPP_GLOBAL_Control->Logger,
        v13,
        v61,
        *(void **)(v67 + 56744),
        v80,
        v81,
        v82,
        v83,
        pt.x,
        pt.y,
        v92,
        v66);
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v95);
    v13 = 0;
    if ( v62 )
    {
      v16 = v92;
    }
    else
    {
LABEL_61:
      v33 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v33, (__int64)v6, (__int64 *)BugCheckParameter3);
      v16 = xxxSendTransformableMessage(
              (const struct tagTHREADINFO **)v6,
              132LL,
              0LL,
              (ULONG_PTR *)(LOWORD(pt.x) | (LOWORD(pt.y) << 16)),
              0);
      if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v34)
        || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v76 = *(_QWORD *)v6;
          v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v78,
            *(void **)(v77 + 56744),
            3u,
            0xFu,
            0xFu,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v76);
        }
        v75 = BugCheckParameter3;
LABEL_194:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v75);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v13 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v36 = 0;
      }
      if ( v13 || v36 )
      {
        v68 = *(_QWORD *)v6;
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        HIDWORD(v86) = HIDWORD(v68);
        WPP_RECORDER_AND_TRACE_SF_ddqd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v36,
          *(void **)(v69 + 56744),
          v79,
          v81,
          v82,
          v83);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
      v13 = 0;
    }
    v15 = v89;
    v12 = v90;
    if ( v16 == -1 )
    {
      v97 = 1;
      v14 = 3;
      v16 = -2;
    }
    else
    {
      v14 = 4;
    }
LABEL_18:
    if ( v6 == (struct tagWND *)v12 )
    {
      goto LABEL_19;
    }
  }
  if ( v14 == 3 )
  {
    if ( *((_QWORD *)v6 + 27) || v6 == v15 )
    {
      pt = v91;
      RestoreLogicalPoint(*((struct tagWND **)v6 + 13), &pt, a4);
      v12 = v90;
    }
    v21 = (struct tagWND *)*((_QWORD *)v6 + 11);
    v15 = 0LL;
    v89 = 0LL;
    if ( v21 )
    {
      v14 = 0;
      v6 = v21;
      if ( *((_QWORD *)v21 + 13) == v12 && a3 )
      {
LABEL_19:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
          LODWORD(v85) = v91.y;
          LODWORD(v84) = v91.x;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v19,
            *(void **)(v20 + 56744),
            4u,
            0xFu,
            0x13u,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v84,
            v85);
        }
        return 0LL;
      }
    }
    else
    {
      v6 = (struct tagWND *)*((_QWORD *)v6 + 13);
      v14 = 2;
    }
    goto LABEL_18;
  }
  if ( !v97 )
  {
    v37 = a4;
    goto LABEL_74;
  }
  v45 = PtiCurrent();
  v37 = a4;
  if ( *((struct tagTHREADINFO **)v6 + 2) == v45 || (*((_DWORD *)a4 + 8) & 8) == 0 )
  {
LABEL_74:
    v38 = (int *)*((_QWORD *)v37 + 3);
    if ( v38 )
    {
      *v38 = v16;
      *((_BYTE *)v37 + 36) = 1;
    }
    y = pt.y;
    if ( pt != v91 )
    {
      y = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
      *((_BYTE *)v37 + 48) = 1;
      *((_QWORD *)v37 + 2) = y;
    }
    v40 = (unsigned __int8 *)*((_QWORD *)v6 + 5);
    LOBYTE(y) = ~v40[26];
    if ( v16 == (((v40[25] ^ (unsigned int)y) >> 6) & 1) + 16 && (v40[30] & 4) == 0 )
    {
      v71 = SizeBoxHwnd((__int64)v6);
      if ( v71 )
      {
        v6 = (struct tagWND *)v71;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = *(_QWORD *)v6;
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
      LODWORD(v87) = v16;
      LODWORD(v86) = pt.y;
      LODWORD(v85) = pt.x;
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v41,
        *(void **)(v43 + 56744),
        4u,
        0xFu,
        0x12u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v42,
        v85,
        v86,
        v87);
    }
    return *(HWND *)v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v46 || v9 )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v9,
        *(void **)(v70 + 56744),
        5u,
        0xFu,
        0x11u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
    }
    return 0LL;
  }
}
