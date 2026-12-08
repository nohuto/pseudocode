/*
 * XREFs of ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecomputeMouseOffset@MOVESIZEDATA@@QEAAXAEBUtagRECT@@AEBUtagPOINT@@@Z
 *     ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetInheritedMonitor
 *     GetMonitorRectForWindow
 *     TransformRectAroundPoint
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     xxxAppAdjustDpiCandidateRect
 */

__int64 __fastcall xxxDetectNewMonitor(struct MOVESIZEDATA *this, struct tagRECT *a2)
{
  struct tagRECT *v3; // r13
  __int64 InheritedMonitor; // rax
  RECT v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // r11
  char v8; // r15
  __int64 v9; // rbx
  char v10; // r12
  struct tagWND *v11; // rcx
  _DWORD *v12; // r14
  __int64 v13; // rdx
  ULONG_PTR v14; // r11
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // rax
  struct tagWND *v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // si
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  INT v29; // esi
  INT v30; // r8d
  int v31; // ecx
  ULONG_PTR v32; // rbx
  INT v33; // esi
  INT v34; // r8d
  int v35; // ecx
  int v36; // ebx
  RECT *MonitorRectForWindow; // rax
  const struct tagWND *v38; // r8
  char v40; // si
  char v41; // bl
  __int64 UserSessionState; // rax
  __int64 v43; // rdx
  unsigned __int16 v44; // ax
  char v45; // si
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // rdx
  LONG v49; // r12d
  __int64 v50; // rax
  __int64 v51; // r8
  int right; // ebx
  int bottom; // esi
  char v54; // r14
  char v55; // r15
  __int64 v56; // rax
  char v57; // al
  _DWORD *v58; // rax
  int v59; // r15d
  int v60; // r12d
  int v61; // r13d
  _DWORD *v62; // rcx
  int v63; // ebx
  int v64; // edi
  int v65; // esi
  int v66; // r14d
  __int64 v67; // rax
  LONG v68; // edi
  LONG top; // r14d
  LONG v70; // ebx
  LONG left; // esi
  __int64 v72; // rax
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  LONG v75; // [rsp+40h] [rbp-C0h]
  __int64 v76; // [rsp+48h] [rbp-B8h]
  __int64 v77; // [rsp+50h] [rbp-B0h]
  __int64 v78; // [rsp+58h] [rbp-A8h]
  __int64 v79; // [rsp+60h] [rbp-A0h]
  int v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  int v82; // [rsp+70h] [rbp-90h]
  char v83; // [rsp+80h] [rbp-80h]
  ULONG_PTR v84; // [rsp+88h] [rbp-78h] BYREF
  char v85; // [rsp+90h] [rbp-70h]
  __int64 v86; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v87; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v88[3]; // [rsp+A8h] [rbp-58h] BYREF
  RECT v89; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT *v90; // [rsp+D0h] [rbp-30h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF
  RECT v93; // [rsp+100h] [rbp+0h] BYREF

  v90 = a2;
  v3 = a2;
  InheritedMonitor = GetInheritedMonitor(*((struct tagWND **)this + 2));
  v5 = *v3;
  v84 = InheritedMonitor;
  v86 = *((_QWORD *)this + 27);
  v6 = *((_QWORD *)this + 2);
  v93 = v5;
  v89 = v5;
  LogicalToPhysicalDPIRect((__int64)&v93, (__int64)&v93, *(unsigned int *)(*(_QWORD *)(v6 + 40) + 288LL), (__int64)&v86);
  v7 = v84;
  v8 = 0;
  if ( !v84 )
  {
    v7 = MonitorFromRect((__int64)&v93, 0, 0x12u);
    v84 = v7;
  }
  v9 = v86;
  v10 = 1;
  if ( v86 && v7 && v86 != v7 )
  {
    v11 = (struct tagWND *)*((_QWORD *)this + 2);
    rcSrc2 = 0LL;
    v12 = 0LL;
    if ( IsWindowBroadcastingDpiToChildrenX(v11)
      && *(_WORD *)(*(_QWORD *)(v9 + 40) + 60LL) != *(_WORD *)(*(_QWORD *)(v14 + 40) + 60LL) )
    {
      v15 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v15, v9, (__int64 *)v88);
      v16 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v16, v84, (__int64 *)BugCheckParameter3);
      v17 = (struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = v93;
      v18 = xxxAppAdjustDpiCandidateRect(v17, *(_WORD *)(*(_QWORD *)(v84 + 40) + 60LL), &rcSrc2, &rcSrc2);
      v84 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
      v21 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v88, v20);
      v86 = v21;
      if ( !v84 || !v21 )
      {
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v88);
        return 0LL;
      }
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v88);
      v14 = v84;
      v12 = (_DWORD *)((unsigned __int64)&rcSrc2 & -(__int64)(v18 != 0));
    }
    if ( (unsigned int)(*((_DWORD *)this + 44) - 9) <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v40 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v41 = 0;
      }
      if ( v40 || v41 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(UserSessionState + 56744),
          5u,
          1u,
          0x19u,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
        v14 = v84;
      }
      v73 = *(_QWORD *)((char *)this + 260);
      v43 = *(_QWORD *)(v86 + 40);
      v44 = *(_WORD *)(*(_QWORD *)(v14 + 40) + 60LL);
      *(_OWORD *)BugCheckParameter3 = 0LL;
      TransformRectAroundPoint(&v93, *(_WORD *)(v43 + 60), v12, (RECT *)BugCheckParameter3, v44, v73);
      if ( IsNewMonitorRectMostOccupied(
             (RECT *)BugCheckParameter3,
             (RECT *)(*(_QWORD *)(v84 + 40) + 28LL),
             (RECT *)(*(_QWORD *)(v86 + 40) + 28LL)) )
      {
        rcSrc2 = *(RECT *)BugCheckParameter3;
        v87 = BugCheckParameter3[0];
        PhysicalToLogicalDPIPoint(
          (__int64)&v87,
          (__int64)&v87,
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 288LL),
          (__int64)&v84);
        v49 = v87;
        v88[0] = *(_QWORD *)((char *)this + 260);
        v50 = *((_QWORD *)this + 2);
        *(_QWORD *)&rcSrc2.left = v87;
        v51 = *(unsigned int *)(*(_QWORD *)(v50 + 40) + 288LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v50 + 40) + 288LL) & 0xF) == 2 )
        {
          bottom = rcSrc2.bottom;
          right = rcSrc2.right;
        }
        else
        {
          BugCheckParameter3[0] = v84;
          PhysicalToLogicalDPIPoint((__int64)v88, (__int64)this + 260, v51, (__int64)BugCheckParameter3);
          v49 = LODWORD(v88[0]) + *((_DWORD *)this + 42);
          v48 = (unsigned int)(HIDWORD(v88[0]) + *((_DWORD *)this + 43));
          right = v89.right + v49 - v89.left;
          bottom = v89.bottom + HIDWORD(v88[0]) + *((_DWORD *)this + 43) - v89.top;
          rcSrc2.bottom = bottom;
          rcSrc2.left = v49;
          rcSrc2.top = v48;
          rcSrc2.right = right;
        }
        *v3 = rcSrc2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v54 = 0;
        }
        v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v54 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          v10 = 1;
        }
        else
        {
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
          v80 = right - v49;
          v75 = v49;
          v10 = 1;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 56744),
            4u,
            1u,
            0x1Bu,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v75,
            rcSrc2.top,
            right,
            bottom,
            v80,
            bottom - rcSrc2.top);
        }
        v8 = 0;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          MOVESIZEDATA::RecomputeMouseOffset(this, v3, (const struct tagPOINT *)v88);
        }
        else if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
        {
          MOVESIZEDATA::RecomputeMouseOffsetOld(this, v3);
        }
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v46 = 0;
      }
      if ( v45 || v46 )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v47 + 56744),
          5u,
          1u,
          0x1Au,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v22 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v23 = 0;
      }
      if ( v22 || v23 )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 56744),
          5u,
          1u,
          0x1Cu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
      }
      v25 = *((_QWORD *)this + 2);
      *(RECT *)BugCheckParameter3 = v93;
      PhysicalToLogicalDPIRect(
        (__int64)BugCheckParameter3,
        (__int64)BugCheckParameter3,
        *(unsigned int *)(*(_QWORD *)(v25 + 40) + 288LL),
        (__int64)&v84);
      v28 = W32GetUserSessionState(v27, v26);
      v29 = *((_DWORD *)this + 28);
      v30 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      v31 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      if ( LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]) <= *((_DWORD *)this + 26) )
      {
        v31 = *((_DWORD *)this + 26);
      }
      v32 = *(_QWORD *)(*(_QWORD *)(v28 + 21056) + 4960LL);
      v88[0] = v32;
      if ( v31 < v29 )
      {
        v29 = v31;
      }
      if ( v29 != v30 )
      {
        LODWORD(BugCheckParameter3[0]) = v32 - EngMulDiv(v32 - v93.left, v29, v30);
        LODWORD(BugCheckParameter3[1]) = LODWORD(BugCheckParameter3[0]) + v29;
      }
      v33 = *((_DWORD *)this + 29);
      v34 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      v35 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      if ( HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]) <= *((_DWORD *)this + 27) )
      {
        v35 = *((_DWORD *)this + 27);
      }
      if ( v35 < v33 )
      {
        v33 = v35;
      }
      if ( v33 != v34 )
      {
        v36 = HIDWORD(v88[0]);
        HIDWORD(BugCheckParameter3[0]) = v36 - EngMulDiv(HIDWORD(v88[0]) - v93.top, v33, v34);
        HIDWORD(BugCheckParameter3[1]) = HIDWORD(BugCheckParameter3[0]) + v33;
      }
      MonitorRectForWindow = (RECT *)GetMonitorRectForWindow((__m128i *)&v89, v84, *((const struct tagWND **)this + 2));
      v38 = (const struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = *MonitorRectForWindow;
      v89 = (RECT)*GetMonitorRectForWindow((__m128i *)&v89, v86, v38);
      if ( IsNewMonitorRectMostOccupied((RECT *)BugCheckParameter3, &rcSrc2, &v89) )
      {
        *v3 = *(struct tagRECT *)BugCheckParameter3;
LABEL_75:
        v7 = v84;
        goto LABEL_76;
      }
    }
    v7 = v86;
    v84 = v86;
  }
LABEL_76:
  if ( v7 == *((_QWORD *)this + 27) || !v7 )
  {
    return 0LL;
  }
  *((_QWORD *)this + 27) = v7;
  if ( v86 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v83 = v57;
    v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = *(_DWORD **)(v7 + 40);
      v59 = v58[10];
      v60 = v58[9];
      v61 = v58[8];
      LODWORD(v87) = v58[7];
      v62 = *(_DWORD **)(v86 + 40);
      v63 = v62[10];
      v64 = v62[9];
      v65 = v62[8];
      v66 = v62[7];
      v67 = W32GetUserSessionState(v62, &WPP_RECORDER_INITIALIZED);
      v82 = v60;
      v10 = 1;
      LODWORD(v81) = v61;
      LODWORD(v79) = v87;
      LODWORD(v78) = v63;
      LODWORD(v77) = v64;
      LODWORD(v76) = v65;
      LODWORD(v74) = v66;
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v83,
        v85,
        *(void **)(v67 + 56744),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v74,
        v76,
        v77,
        v78,
        v79,
        v81,
        v82,
        v59);
      v3 = v90;
      v8 = 0;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 1;
  }
  if ( v10 || v8 )
  {
    v68 = v3->bottom;
    top = v3->top;
    v70 = v3->right;
    left = v3->left;
    v72 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    LODWORD(v81) = v68 - top;
    LODWORD(v79) = v70 - left;
    LODWORD(v78) = v68;
    LODWORD(v77) = v70;
    LODWORD(v76) = top;
    LODWORD(v74) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v8,
      *(void **)(v72 + 56744),
      5u,
      1u,
      0x1Eu,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v74,
      v76,
      v77,
      v78,
      v79,
      v81);
  }
  return 1LL;
}
