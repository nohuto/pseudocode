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
  __int64 v15; // rcx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rax
  struct tagWND *v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  char v27; // si
  char v28; // bl
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  INT v33; // esi
  INT v34; // r8d
  int v35; // ecx
  ULONG_PTR v36; // rbx
  INT v37; // esi
  INT v38; // r8d
  int v39; // ecx
  int v40; // ebx
  RECT *MonitorRectForWindow; // rax
  const struct tagWND *v42; // r8
  __int64 v43; // rdx
  char v45; // si
  char v46; // bl
  __int64 UserSessionState; // rax
  __int64 v48; // rdx
  unsigned __int16 v49; // ax
  char v50; // si
  char v51; // bl
  __int64 v52; // rax
  LONG v53; // r12d
  __int64 v54; // rax
  __int64 v55; // r8
  LONG v56; // edx
  int right; // ebx
  int bottom; // esi
  char v59; // r14
  char v60; // r15
  __int64 v61; // rax
  char v62; // al
  _DWORD *v63; // rax
  int v64; // r15d
  int v65; // r12d
  int v66; // r13d
  _DWORD *v67; // rcx
  int v68; // ebx
  int v69; // edi
  int v70; // esi
  int v71; // r14d
  __int64 v72; // rax
  LONG v73; // edi
  LONG top; // r14d
  LONG v75; // ebx
  LONG left; // esi
  __int64 v77; // rax
  __int64 v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+40h] [rbp-C0h]
  LONG v80; // [rsp+40h] [rbp-C0h]
  __int64 v81; // [rsp+48h] [rbp-B8h]
  __int64 v82; // [rsp+50h] [rbp-B0h]
  __int64 v83; // [rsp+58h] [rbp-A8h]
  __int64 v84; // [rsp+60h] [rbp-A0h]
  int v85; // [rsp+60h] [rbp-A0h]
  __int64 v86; // [rsp+68h] [rbp-98h]
  int v87; // [rsp+70h] [rbp-90h]
  char v88; // [rsp+80h] [rbp-80h]
  ULONG_PTR v89; // [rsp+88h] [rbp-78h] BYREF
  char v90; // [rsp+90h] [rbp-70h]
  __int64 v91; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v92; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v93[3]; // [rsp+A8h] [rbp-58h] BYREF
  RECT v94; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT *v95; // [rsp+D0h] [rbp-30h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF
  RECT v98; // [rsp+100h] [rbp+0h] BYREF

  v95 = a2;
  v3 = a2;
  InheritedMonitor = GetInheritedMonitor(*((struct tagWND **)this + 2));
  v5 = *v3;
  v89 = InheritedMonitor;
  v91 = *((_QWORD *)this + 27);
  v6 = *((_QWORD *)this + 2);
  v98 = v5;
  v94 = v5;
  LogicalToPhysicalDPIRect((__int64)&v98, (__int64)&v98, *(unsigned int *)(*(_QWORD *)(v6 + 40) + 288LL), (__int64)&v91);
  v7 = v89;
  v8 = 0;
  if ( !v89 )
  {
    v7 = MonitorFromRect((__int64)&v98, 0, 0x12u);
    v89 = v7;
  }
  v9 = v91;
  v10 = 1;
  if ( v91 && v7 && v91 != v7 )
  {
    v11 = (struct tagWND *)*((_QWORD *)this + 2);
    rcSrc2 = 0LL;
    v12 = 0LL;
    if ( IsWindowBroadcastingDpiToChildrenX(v11) )
    {
      v15 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 40) + 60LL);
      if ( *(_WORD *)(*(_QWORD *)(v9 + 40) + 60LL) != (_WORD)v15 )
      {
        v16 = PtiCurrent(v15, v13);
        Win32HM_LockIntoThread<1>((__int64)v16, v9, (__int64 *)v93);
        v19 = PtiCurrent(v18, v17);
        Win32HM_LockIntoThread<1>((__int64)v19, v89, (__int64 *)BugCheckParameter3);
        v20 = (struct tagWND *)*((_QWORD *)this + 2);
        rcSrc2 = v98;
        v21 = xxxAppAdjustDpiCandidateRect(v20, *(_WORD *)(*(_QWORD *)(v89 + 40) + 60LL), &rcSrc2, &rcSrc2);
        v89 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v22);
        v24 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v93, v23);
        v91 = v24;
        if ( !v89 || !v24 )
        {
          Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3, v25);
          Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v93, v43);
          return 0LL;
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3, v25);
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v93, v26);
        v14 = v89;
        v12 = (_DWORD *)((unsigned __int64)&rcSrc2 & -(__int64)(v21 != 0));
      }
    }
    if ( (unsigned int)(*((_DWORD *)this + 44) - 9) <= 1 )
    {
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
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(UserSessionState + 56744),
          5u,
          1u,
          0x19u,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
        v14 = v89;
      }
      v78 = *(_QWORD *)((char *)this + 260);
      v48 = *(_QWORD *)(v91 + 40);
      v49 = *(_WORD *)(*(_QWORD *)(v14 + 40) + 60LL);
      *(_OWORD *)BugCheckParameter3 = 0LL;
      TransformRectAroundPoint(&v98, *(_WORD *)(v48 + 60), v12, (RECT *)BugCheckParameter3, v49, v78);
      if ( IsNewMonitorRectMostOccupied(
             (RECT *)BugCheckParameter3,
             (RECT *)(*(_QWORD *)(v89 + 40) + 28LL),
             (RECT *)(*(_QWORD *)(v91 + 40) + 28LL)) )
      {
        rcSrc2 = *(RECT *)BugCheckParameter3;
        v92 = BugCheckParameter3[0];
        PhysicalToLogicalDPIPoint(
          (__int64)&v92,
          (__int64)&v92,
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 288LL),
          (__int64)&v89);
        v53 = v92;
        v93[0] = *(_QWORD *)((char *)this + 260);
        v54 = *((_QWORD *)this + 2);
        *(_QWORD *)&rcSrc2.left = v92;
        v55 = *(unsigned int *)(*(_QWORD *)(v54 + 40) + 288LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v54 + 40) + 288LL) & 0xF) == 2 )
        {
          bottom = rcSrc2.bottom;
          right = rcSrc2.right;
        }
        else
        {
          BugCheckParameter3[0] = v89;
          PhysicalToLogicalDPIPoint((__int64)v93, (__int64)this + 260, v55, (__int64)BugCheckParameter3);
          v53 = LODWORD(v93[0]) + *((_DWORD *)this + 42);
          v56 = HIDWORD(v93[0]) + *((_DWORD *)this + 43);
          right = v94.right + v53 - v94.left;
          bottom = v94.bottom + v56 - v94.top;
          rcSrc2.bottom = bottom;
          rcSrc2.left = v53;
          rcSrc2.top = v56;
          rcSrc2.right = right;
        }
        *v3 = rcSrc2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v59 = 0;
        }
        v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v59 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          v10 = 1;
        }
        else
        {
          v61 = W32GetUserSessionState(WPP_GLOBAL_Control);
          v85 = right - v53;
          v80 = v53;
          v10 = 1;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v59,
            v60,
            *(void **)(v61 + 56744),
            4u,
            1u,
            0x1Bu,
            (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
            v80,
            rcSrc2.top,
            right,
            bottom,
            v85,
            bottom - rcSrc2.top);
        }
        v8 = 0;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          MOVESIZEDATA::RecomputeMouseOffset(this, v3, (const struct tagPOINT *)v93);
        }
        else if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
        {
          MOVESIZEDATA::RecomputeMouseOffsetOld(this, v3);
        }
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v50 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v51 = 0;
      }
      if ( v50 || v51 )
      {
        v52 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v50,
          v51,
          *(void **)(v52 + 56744),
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
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 56744),
          5u,
          1u,
          0x1Cu,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids);
      }
      v30 = *((_QWORD *)this + 2);
      *(RECT *)BugCheckParameter3 = v98;
      PhysicalToLogicalDPIRect(
        (__int64)BugCheckParameter3,
        (__int64)BugCheckParameter3,
        *(unsigned int *)(*(_QWORD *)(v30 + 40) + 288LL),
        (__int64)&v89);
      v32 = W32GetUserSessionState(v31);
      v33 = *((_DWORD *)this + 28);
      v34 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      v35 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      if ( LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]) <= *((_DWORD *)this + 26) )
      {
        v35 = *((_DWORD *)this + 26);
      }
      v36 = *(_QWORD *)(*(_QWORD *)(v32 + 21056) + 4960LL);
      v93[0] = v36;
      if ( v35 < v33 )
      {
        v33 = v35;
      }
      if ( v33 != v34 )
      {
        LODWORD(BugCheckParameter3[0]) = v36 - EngMulDiv(v36 - v98.left, v33, v34);
        LODWORD(BugCheckParameter3[1]) = LODWORD(BugCheckParameter3[0]) + v33;
      }
      v37 = *((_DWORD *)this + 29);
      v38 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      v39 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      if ( HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]) <= *((_DWORD *)this + 27) )
      {
        v39 = *((_DWORD *)this + 27);
      }
      if ( v39 < v37 )
      {
        v37 = v39;
      }
      if ( v37 != v38 )
      {
        v40 = HIDWORD(v93[0]);
        HIDWORD(BugCheckParameter3[0]) = v40 - EngMulDiv(HIDWORD(v93[0]) - v98.top, v37, v38);
        HIDWORD(BugCheckParameter3[1]) = HIDWORD(BugCheckParameter3[0]) + v37;
      }
      MonitorRectForWindow = (RECT *)GetMonitorRectForWindow((__m128i *)&v94, v89, *((const struct tagWND **)this + 2));
      v42 = (const struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = *MonitorRectForWindow;
      v94 = (RECT)*GetMonitorRectForWindow((__m128i *)&v94, v91, v42);
      if ( IsNewMonitorRectMostOccupied((RECT *)BugCheckParameter3, &rcSrc2, &v94) )
      {
        *v3 = *(struct tagRECT *)BugCheckParameter3;
LABEL_75:
        v7 = v89;
        goto LABEL_76;
      }
    }
    v7 = v91;
    v89 = v91;
  }
LABEL_76:
  if ( v7 == *((_QWORD *)this + 27) || !v7 )
  {
    return 0LL;
  }
  *((_QWORD *)this + 27) = v7;
  if ( v91 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v62 = 0;
    }
    v88 = v62;
    v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v63 = *(_DWORD **)(v7 + 40);
      v64 = v63[10];
      v65 = v63[9];
      v66 = v63[8];
      LODWORD(v92) = v63[7];
      v67 = *(_DWORD **)(v91 + 40);
      v68 = v67[10];
      v69 = v67[9];
      v70 = v67[8];
      v71 = v67[7];
      v72 = W32GetUserSessionState(v67);
      v87 = v65;
      v10 = 1;
      LODWORD(v86) = v66;
      LODWORD(v84) = v92;
      LODWORD(v83) = v68;
      LODWORD(v82) = v69;
      LODWORD(v81) = v70;
      LODWORD(v79) = v71;
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v88,
        v90,
        *(void **)(v72 + 56744),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v79,
        v81,
        v82,
        v83,
        v84,
        v86,
        v87,
        v64);
      v3 = v95;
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
    v73 = v3->bottom;
    top = v3->top;
    v75 = v3->right;
    left = v3->left;
    v77 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v86) = v73 - top;
    LODWORD(v84) = v75 - left;
    LODWORD(v83) = v73;
    LODWORD(v82) = v75;
    LODWORD(v81) = top;
    LODWORD(v79) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v8,
      *(void **)(v77 + 56744),
      5u,
      1u,
      0x1Eu,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v79,
      v81,
      v82,
      v83,
      v84,
      v86);
  }
  return 1LL;
}
