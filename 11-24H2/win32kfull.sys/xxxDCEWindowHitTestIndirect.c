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
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v8; // edx
  char v9; // r14
  char v10; // r12
  char v11; // r15
  __int64 v12; // rdx
  char v13; // r12
  int v14; // edi
  struct tagWND *v15; // r8
  int v16; // r13d
  bool v17; // di
  char v18; // bl
  __int64 v19; // rax
  struct tagWND *v20; // rax
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v21; // r15
  struct tagWND *v22; // r8
  const struct _D3DMATRIX *v23; // rdx
  unsigned int v24; // r8d
  int v25; // edx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  char v38; // r15
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v39; // rdx
  int *v40; // rax
  LONG y; // ecx
  unsigned __int8 *v42; // rdx
  char v43; // di
  __int64 v44; // rbx
  __int64 v45; // rax
  struct tagTHREADINFO *v47; // rax
  char v48; // bl
  char v49; // r15
  char v50; // di
  char v51; // r15
  char v52; // di
  __int64 v53; // rax
  int v54; // eax
  struct tagTHREADINFO *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  void *v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rdx
  char v63; // r15
  int v64; // r13d
  __int64 v65; // rdi
  __int64 UserSessionState; // rax
  __int64 v67; // rax
  const char *v68; // rdi
  __int64 v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  char v74; // di
  __int64 v75; // rbx
  __int64 v76; // rax
  ULONG_PTR *v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rax
  char v80; // di
  __int64 v81; // [rsp+28h] [rbp-69h]
  __int64 v82; // [rsp+28h] [rbp-69h]
  __int64 v83; // [rsp+30h] [rbp-61h]
  __int64 v84; // [rsp+38h] [rbp-59h]
  __int64 v85; // [rsp+40h] [rbp-51h]
  __int64 v86; // [rsp+48h] [rbp-49h]
  __int64 v87; // [rsp+50h] [rbp-41h]
  __int64 v88; // [rsp+58h] [rbp-39h]
  __int64 v89; // [rsp+60h] [rbp-31h]
  POINT pt; // [rsp+68h] [rbp-29h] BYREF
  struct tagWND *v91; // [rsp+70h] [rbp-21h]
  __int64 v92; // [rsp+78h] [rbp-19h]
  POINT v93; // [rsp+80h] [rbp-11h] BYREF
  __int64 v94; // [rsp+88h] [rbp-9h] BYREF
  int v95; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v96; // [rsp+94h] [rbp+3h]
  ULONG_PTR v97[2]; // [rsp+98h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v99; // [rsp+F8h] [rbp+67h]

  v6 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v8 = *((_DWORD *)a4 + 8);
  v96 = CurrentThreadDpiAwarenessContext;
  v93 = a2;
  if ( (v8 & 2) != 0 )
  {
    LogicalToPhysicalDPIPoint((__int64)&v93, (__int64)&v93, CurrentThreadDpiAwarenessContext, 0LL);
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
    v65 = *(_QWORD *)v6;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ddq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      0xFu,
      0xAu,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v93.x,
      v93.y,
      v65);
  }
  v12 = *((_QWORD *)v6 + 13);
  v13 = 0;
  v14 = 0;
  v92 = v12;
  v15 = 0LL;
  pt = v93;
  v16 = -2;
  v91 = 0LL;
  v99 = 0;
  while ( 1 )
  {
    if ( !v14 )
    {
      v17 = IsCompositionInputWindowForHitTest(v6);
      if ( v17 )
      {
        v21 = a4;
        if ( (*((_DWORD *)a4 + 8) & 4) == 0 )
        {
          goto LABEL_15;
        }
        LOBYTE(v54) = IsMessageOnlyWindow((__int64)v6);
        if ( !v54 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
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
        v21 = a4;
      }
      if ( !(unsigned int)CoreWindowProp::IsComponent(v6) && !IsWindowHolographicForHitTest(v6) )
      {
        v24 = *(unsigned __int8 *)(*((_QWORD *)v6 + 5) + 233LL);
        v25 = (v24 >> 4) & 2 | 1;
        if ( (v24 & 0x40) == 0 )
        {
          v25 = (v24 >> 4) & 2;
        }
        v26 = v25 | 1;
        if ( (v24 & 0x80u) == 0 )
        {
          v26 = v25;
        }
        if ( v26 )
        {
          goto LABEL_15;
        }
      }
      if ( (*((_DWORD *)v21 + 8) & 2) != 0
        && IsTopLevelWindow((__int64)v6)
        && (((unsigned __int16)(v96 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        pt = a2;
        v22 = v6;
        v91 = v6;
      }
      else
      {
        v22 = v91;
      }
      if ( !v17 )
      {
        v23 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
        if ( !v23 || v6 == v22 )
        {
          if ( !PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 88LL), pt) )
          {
            v14 = 3;
            goto LABEL_17;
          }
        }
        else if ( !DCEHitTestWindow(
                     (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                     v23,
                     &pt,
                     *((const struct _SUBPIXELS **)v21 + 5)) )
        {
          goto LABEL_15;
        }
      }
      v27 = *(_QWORD *)(*((_QWORD *)v6 + 5) + 168LL);
      if ( !v27 || (unsigned int)GrePtInRegion(v27, (unsigned int)pt.x, (unsigned int)pt.y) )
      {
        v28 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v28 + 26) & 8) == 0 || (*(_DWORD *)(v28 + 232) & 2) != 0 || DCELayerHitTest(v6, pt) )
        {
          if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6) || (*((_DWORD *)v21 + 8) & 1) == 0 )
          {
            if ( !v17 )
            {
              v29 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v29 + 31) & 0x20) == 0 )
              {
                if ( PtInRect((const RECT *)(v29 + 104), pt) )
                {
                  v15 = v91;
                  v12 = v92;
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
          if ( v17 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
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
    LODWORD(v94) = -2;
    if ( IsCompositionInputWindowForHitTest(v6) )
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
        v67 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(v67 + 56744),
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
      v15 = v91;
LABEL_17:
      v12 = v92;
      goto LABEL_18;
    }
    if ( *((struct tagTHREADINFO **)v6 + 2) != PtiCurrent(v31, v30) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v51 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v52 = 0;
      }
      if ( v51 || v52 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          *(void **)(v53 + 56744),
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
    v55 = PtiCurrent(v33, v32);
    Win32HM_LockIntoThread<1>((__int64)v55, (__int64)v6, (__int64 *)v97);
    v58 = (void *)ReferenceDwmApiPort(v57, v56);
    v95 = 1;
    UserSessionSwitchLeaveCrit(v60, v59);
    DwmSyncHitTestQuery(
      v58,
      *(_QWORD *)v6,
      *(_DWORD *)a4,
      *(_QWORD *)&v93,
      *((_QWORD *)a4 + 1),
      LOWORD(pt.x) | (LOWORD(pt.y) << 16),
      -2,
      &v94,
      &v95);
    EnterCrit(1LL, 0LL);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v97, v61)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v75 = *(_QWORD *)v6;
        v76 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v74,
          *(void **)(v76 + 56744),
          3u,
          0xFu,
          0xDu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
          v75);
      }
      v77 = v97;
      goto LABEL_194;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v13 = 1;
    }
    v62 = 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v63 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v63 = 0;
    }
    v64 = v95;
    v94 = (unsigned int)v94;
    if ( v13 || v63 )
    {
      v68 = "no";
      if ( !v95 )
      {
        v68 = "yes";
      }
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_ddds(
        WPP_GLOBAL_Control->Logger,
        v13,
        v63,
        *(void **)(v69 + 56744),
        v82,
        v83,
        v84,
        v85,
        pt.x,
        pt.y,
        v94,
        v68);
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v97, v62);
    v13 = 0;
    if ( v64 )
    {
      v16 = v94;
    }
    else
    {
LABEL_61:
      v34 = PtiCurrent(v33, v32);
      Win32HM_LockIntoThread<1>((__int64)v34, (__int64)v6, (__int64 *)BugCheckParameter3);
      v16 = xxxSendTransformableMessage(v6, 0x84u, 0LL, LOWORD(pt.x) | (LOWORD(pt.y) << 16), 0);
      if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v35)
        || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v78 = *(_QWORD *)v6;
          v79 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v80,
            *(void **)(v79 + 56744),
            3u,
            0xFu,
            0xFu,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v78);
        }
        v77 = BugCheckParameter3;
LABEL_194:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v77, v36);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v13 = 1;
      }
      v37 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v38 = 0;
      }
      if ( v13 || v38 )
      {
        v70 = *(_QWORD *)v6;
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
        HIDWORD(v88) = HIDWORD(v70);
        WPP_RECORDER_AND_TRACE_SF_ddqd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v38,
          *(void **)(v71 + 56744),
          v81,
          v83,
          v84,
          v85);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v37);
      v13 = 0;
    }
    v15 = v91;
    v12 = v92;
    if ( v16 == -1 )
    {
      v99 = 1;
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
      pt = v93;
      RestoreLogicalPoint(*((struct tagWND **)v6 + 13), &pt, a4);
      v12 = v92;
    }
    v20 = (struct tagWND *)*((_QWORD *)v6 + 11);
    v15 = 0LL;
    v91 = 0LL;
    if ( v20 )
    {
      v14 = 0;
      v6 = v20;
      if ( *((_QWORD *)v20 + 13) == v12 && a3 )
      {
LABEL_19:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v87) = v93.y;
          LODWORD(v86) = v93.x;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v18,
            *(void **)(v19 + 56744),
            4u,
            0xFu,
            0x13u,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v86,
            v87);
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
  if ( !v99 )
  {
    v39 = a4;
    goto LABEL_74;
  }
  v47 = PtiCurrent((unsigned int)(v14 - 3), v12);
  v39 = a4;
  if ( *((struct tagTHREADINFO **)v6 + 2) == v47 || (*((_DWORD *)a4 + 8) & 8) == 0 )
  {
LABEL_74:
    v40 = (int *)*((_QWORD *)v39 + 3);
    if ( v40 )
    {
      *v40 = v16;
      *((_BYTE *)v39 + 36) = 1;
    }
    y = pt.y;
    if ( pt != v93 )
    {
      y = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
      *((_BYTE *)v39 + 48) = 1;
      *((_QWORD *)v39 + 2) = y;
    }
    v42 = (unsigned __int8 *)*((_QWORD *)v6 + 5);
    LOBYTE(y) = ~v42[26];
    if ( v16 == (((v42[25] ^ (unsigned int)y) >> 6) & 1) + 16 && (v42[30] & 4) == 0 )
    {
      v73 = SizeBoxHwnd((__int64)v6);
      if ( v73 )
      {
        v6 = (struct tagWND *)v73;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = *(_QWORD *)v6;
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v89) = v16;
      LODWORD(v88) = pt.y;
      LODWORD(v87) = pt.x;
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v43,
        *(void **)(v45 + 56744),
        4u,
        0xFu,
        0x12u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v44,
        v87,
        v88,
        v89);
    }
    return *(HWND *)v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v48 || v9 )
    {
      v72 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v9,
        *(void **)(v72 + 56744),
        5u,
        0xFu,
        0x11u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
    }
    return 0LL;
  }
}
