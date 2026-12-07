/*
 * XREFs of ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callers:
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?GetResizeLayoutSynchronizationType@@YA?AW4_LAYOUT_SYNCHRONIZATION_TYPE@@PEAUtagWND@@@Z
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxMoveSizeSetWindowPos@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetSystemTimer
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     FindSpb
 *     FindTimer
 *     FreeSpb
 *     GetPhysicalScreenRect
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 */

void __fastcall xxxDrawDragRectEx(struct MOVESIZEDATA *a1, struct tagRECT *a2, int a3, struct tagRECT *a4)
{
  struct tagRECT *v4; // rbx
  __int64 v8; // rdx
  int v9; // r13d
  unsigned int v10; // r12d
  struct tagRECT *v11; // rax
  BOOL v12; // edi
  char v13; // al
  __int64 UserSessionState; // rax
  const char *v15; // rcx
  struct tagRECT v16; // xmm0
  __int64 v17; // rcx
  char v18; // al
  ULONG_PTR v19; // r12
  __int64 v20; // rdx
  __int64 *v21; // r11
  __m128i v22; // xmm6
  __int64 v23; // r10
  __int64 v24; // r10
  __int64 v25; // r10
  __int64 v26; // r10
  int left; // ebx
  LONG right; // esi
  char *Spb; // rdi
  __int64 v30; // rdx
  __int64 RectRgnIndirect; // rax
  HRGN v32; // rdi
  __int64 v33; // r8
  _DWORD *v34; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  struct tagWND *v36; // rcx
  __int64 v37; // rdx
  int ResizeLayoutSynchronizationType; // esi
  Gre::Base **v39; // rcx
  Gre::Base *v40; // rbx
  __int64 v41; // rax
  int v42; // eax
  int v43; // r13d
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rsi
  __int64 v50; // r8
  struct tagTHREADINFO **v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  Gre::Base *v55; // rbx
  __int64 v56; // rax
  bool v57; // zf
  __int64 v58; // rdx
  struct tagRECT *v59; // rax
  struct tagTHREADINFO *v60; // rax
  struct tagRECT *v61; // rdx
  struct tagRECT v62; // xmm0
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  char v67; // si
  __int64 v68; // rbx
  __int64 v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // ebx
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rbx
  __int64 v81; // rdi
  __int64 v82; // rax
  char v83; // r8
  struct tagRECT *v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rcx
  struct tagTHREADINFO *v87; // rax
  __int64 v88; // rdx
  int v89; // edi
  int v90; // esi
  char v91; // bl
  char v92; // r14
  __int64 v93; // rax
  __int64 v94; // [rsp+40h] [rbp-C0h]
  __int64 v95; // [rsp+48h] [rbp-B8h]
  char v96; // [rsp+80h] [rbp-80h]
  char v97; // [rsp+81h] [rbp-7Fh]
  char v98; // [rsp+84h] [rbp-7Ch]
  int v99; // [rsp+84h] [rbp-7Ch]
  BOOL v100; // [rsp+88h] [rbp-78h]
  int v101; // [rsp+8Ch] [rbp-74h] BYREF
  struct tagRECT *v102; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v103; // [rsp+98h] [rbp-68h] BYREF
  int v104; // [rsp+9Ch] [rbp-64h]
  int v105; // [rsp+A0h] [rbp-60h]
  struct tagTHREADINFO *v106; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v107; // [rsp+B0h] [rbp-50h] BYREF
  struct _RECTL v108; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v110; // [rsp+E0h] [rbp-20h]
  tagRECT rcDst; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v112; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v113; // [rsp+108h] [rbp+8h]
  struct tagRECT v114; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+120h] [rbp+20h] BYREF
  ULONG_PTR v116[2]; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v117; // [rsp+140h] [rbp+40h] BYREF
  struct tagRECT v118; // [rsp+150h] [rbp+50h] BYREF

  v4 = a4;
  v102 = a4;
  if ( !*((_QWORD *)PtiCurrent() + 62)
    || (v98 = 5, (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) == 0) )
  {
    v98 = 4;
  }
  v9 = a3;
  v10 = a3 & 0xFFFFFFF;
  if ( (*((_DWORD *)a1 + 50) & 0x10) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 27LL) & 8) == 0 )
  {
    if ( a2 )
    {
      *v4 = *a2;
    }
    return;
  }
  if ( !a2 || *((_QWORD *)a1 + 3) != *(_QWORD *)&a2->left || *((_QWORD *)a1 + 4) != *(_QWORD *)&a2->right )
  {
    v100 = 0;
    v11 = a2;
    v12 = 0;
    if ( !a2 )
    {
      v11 = v4;
    }
    v118 = *v11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    v97 = v8;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    v96 = v13;
    if ( (_BYTE)v8 || v13 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      v15 = "Preview";
      if ( v9 >= 0 )
      {
        v15 = "Drag";
      }
      WPP_RECORDER_AND_TRACE_SF_sdddddd(
        WPP_GLOBAL_Control->Logger,
        v97,
        v96,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0x10u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v15,
        v118.left,
        v118.top,
        v118.right,
        v118.bottom,
        v118.right - v118.left,
        v118.bottom - v118.top);
      v4 = v102;
      v12 = 0;
    }
    if ( v9 >= 0 && v10 == 3 && (unsigned int)xxxDetectNewMonitor(a1, &v118) )
    {
      v16 = v118;
      v17 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL);
      v18 = *(_DWORD *)(v17 + 288) & 0xF;
      *v4 = v118;
      v12 = v18 != 2;
      v100 = v12;
      if ( a2 )
      {
        *a2 = v16;
        v100 = v18 != 2;
      }
      if ( v18 != 2 )
      {
        xxxMS_FlushWigglies(v17, v8);
        GenerateMouseMove(0LL, 0LL);
      }
    }
    if ( (*((_DWORD *)a1 + 50) & 0x20) == 0 || v10 < 2 )
    {
      v59 = a2;
      if ( !a2 )
      {
        v59 = v4;
      }
      v117 = *v59;
      v108 = (struct _RECTL)*GetPhysicalScreenRect(&v108, v8);
      if ( v9 >= 0 )
      {
        v60 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 27);
      }
      else
      {
        v60 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 30);
      }
      v61 = (struct tagRECT *)*((_QWORD *)a1 + 2);
      v106 = v60;
      v62 = *WindowMargins::ReduceRect(
               (WindowMargins *)&v112,
               v61,
               (const struct tagWND *)&v117,
               (const struct tagRECT *)*(unsigned __int16 *)(*((_QWORD *)v60 + 5) + 60LL));
      v63 = *((_QWORD *)a1 + 2);
      v117 = v62;
      LogicalToPhysicalDPIRect(
        (__int64)&v117,
        (__int64)&v117,
        *(unsigned int *)(*(_QWORD *)(v63 + 40) + 288LL),
        (__int64)&v106);
      if ( v12 )
      {
        v66 = W32GetUserSessionState(v65, v64);
        v67 = v98;
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v66 + 44480) + 48LL), &v117.left, &v108, v98);
      }
      else
      {
        v67 = v98;
      }
      if ( a2 )
      {
        if ( v9 < 0 && (*((_DWORD *)a1 + 50) & 0x20) != 0 )
        {
          v68 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v65, v64) + 21056) + 4960LL);
          v69 = **((_QWORD **)a1 + 2);
          v72 = W32GetUserSessionState(v71, v70);
          bMoveDevPreviewRect(*(Gre::Base **)(*(_QWORD *)(v72 + 44480) + 48LL), (__int64)&v117, v67, v69, v68);
        }
        else
        {
          v75 = 0;
          if ( *((_QWORD *)PtiCurrent() + 62) )
          {
            v74 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL);
            if ( (*(_DWORD *)(v74 + 64) & 1) != 0 )
            {
              v75 = 1;
            }
          }
          v76 = W32GetUserSessionState(v74, v73);
          bMoveDevDragRect(*(Gre::Base **)(*(_QWORD *)(v76 + 44480) + 48LL), &v117.left, &v108, v75);
        }
        *v102 = *a2;
        goto LABEL_115;
      }
      if ( v10 )
      {
        if ( v10 != 1 || v9 >= 0 )
        {
LABEL_115:
          if ( v100 && *((_DWORD *)a1 + 44) == 9 )
          {
            v87 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 27);
            v102 = 0LL;
            v106 = v87;
            PhysicalToLogicalDPIPoint(
              (__int64)&v102,
              (__int64)a1 + 260,
              *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 288LL),
              (__int64)&v106);
            v89 = v118.left - (_DWORD)v102;
            v90 = v118.top - HIDWORD(v102);
            *((_DWORD *)a1 + 43) = v118.top - HIDWORD(v102);
            *((_DWORD *)a1 + 42) = v89;
            v91 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v93 = W32GetUserSessionState(WPP_GLOBAL_Control, v88);
              LODWORD(v95) = v90;
              LODWORD(v94) = v89;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v91,
                v92,
                *(void **)(v93 + 56744),
                4u,
                1u,
                0x11u,
                (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                v94,
                v95);
            }
          }
          return;
        }
        v80 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v65, v64) + 21056) + 4960LL);
        v81 = **((_QWORD **)a1 + 2);
        v82 = W32GetUserSessionState(v86, v85);
        v83 = 0;
        v84 = 0LL;
      }
      else
      {
        v77 = W32GetUserSessionState(v65, v64);
        if ( v9 >= 0 )
        {
          bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v77 + 44480) + 48LL), &v117.left, &v108, v67);
          goto LABEL_115;
        }
        v80 = *(_QWORD *)(*(_QWORD *)(v77 + 21056) + 4960LL);
        v81 = **((_QWORD **)a1 + 2);
        v82 = W32GetUserSessionState(v79, v78);
        v83 = v67;
        v84 = &v117;
      }
      bSetDevPreviewRect(*(HDEV *)(*(_QWORD *)(v82 + 44480) + 48LL), (__int64)v84, v83, v81, v80);
      goto LABEL_115;
    }
    v19 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    v106 = PtiCurrent();
    v104 = 0;
    v112 = 0LL;
    v113 = 0LL;
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v105 = 0;
    v110 = -1LL;
    v99 = 0;
    v101 = 0;
    if ( (struct tagTHREADINFO *)v19 != v106 )
    {
      Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v19);
    }
    _InterlockedOr((volatile signed __int32 *)(v19 + 536), 0x8000u);
    if ( a2 )
    {
      *v4 = *a2;
    }
    v21 = (__int64 *)*((_QWORD *)a1 + 2);
    v22 = *(__m128i *)v4;
    v23 = v21[13];
    v107 = *v4;
    if ( !v23 || IsTopLevelWindow((__int64)v21) )
    {
      right = _mm_cvtsi128_si32(v22);
      left = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
    }
    else
    {
      ScreenToClient(v24, &v107);
      ScreenToClient(v25, &v107.right);
      v20 = *(_QWORD *)(v26 + 40);
      if ( (*(_BYTE *)(v20 + 26) & 0x40) != 0 )
      {
        left = v107.left;
        right = v107.right;
        v107.left = v107.right;
        v107.right = left;
      }
      else
      {
        left = v107.right;
        right = v107.left;
      }
      v22 = (__m128i)v107;
    }
    if ( *(char *)(v21[5] + 16) < 0 )
    {
      Spb = (char *)FindSpb(v21, v20);
      rcDst = *(tagRECT *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
      if ( a2 )
      {
        if ( IntersectRect(&rcDst, &rcDst, a2) )
        {
          FreeSpb(Spb, v30);
        }
      }
    }
    RectRgnIndirect = GreCreateRectRgnIndirect(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
    v32 = (HRGN)RectRgnIndirect;
    v33 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 168LL);
    if ( v33 )
    {
      GreCombineRgn(RectRgnIndirect, RectRgnIndirect, v33, 1LL);
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)a1 + 2));
    v34 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
    if ( v34[24] - v34[22] == left - right
      && v34[25] - v34[23] == _mm_cvtsi128_si32(_mm_srli_si128(v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v22, 4))
      || !(unsigned int)DoesQualifyForResizeOptimization(a1) )
    {
      v43 = v101;
    }
    else
    {
      v103 = 0;
      IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
      v36 = (struct tagWND *)*((_QWORD *)a1 + 2);
      if ( IsEnabledDeviceUsageNoInline )
      {
        ResizeLayoutSynchronizationType = GetResizeLayoutSynchronizationType((__int64)v36);
      }
      else
      {
        v105 = DoesRequireResizeLayoutSynchronization(v36);
        ResizeLayoutSynchronizationType = v105 != 0;
      }
      v99 = ResizeLayoutSynchronizationType;
      v39 = (Gre::Base **)*((_QWORD *)a1 + 2);
      v40 = *v39;
      v41 = W32GetUserSessionState(v39, v37);
      v42 = GreWindowResizeStarted(
              *(_QWORD *)(*(_QWORD *)(v41 + 44480) + 48LL),
              v40,
              ResizeLayoutSynchronizationType,
              &v101,
              (int *)&v103);
      v43 = v101;
      if ( v42 && v101 )
      {
        SetSystemTimer(*((_QWORD *)a1 + 2), 65522LL, v103, (__int64)ResizeTimerFunc, 1);
      }
      v104 = 1;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      xxxMoveSizeSetWindowPos(a1, &v107);
    }
    else
    {
      v114 = (struct tagRECT)v22;
      xxxMoveSizeSetWindowPosOld(a1, &v114);
      if ( (*((_DWORD *)a1 + 50) & 0x200000) != 0 )
      {
        v45 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 256LL));
        v46 = *((_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 27) = v45;
        if ( IsTopLevelWindow(v46) )
        {
          v44 = *(_QWORD *)(v47 + 40);
          if ( (*(_DWORD *)(v44 + 288) & 0xF) == 2 && (*(_DWORD *)(*(_QWORD *)(v47 + 16) + 696LL) & 0x2000000) == 0 )
          {
            if ( a2 )
            {
              *a2 = *(struct tagRECT *)(v44 + 88);
              v47 = *((_QWORD *)a1 + 2);
            }
            *v102 = *(struct tagRECT *)(*(_QWORD *)(v47 + 40) + 88LL);
            *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
          }
        }
        *((_DWORD *)a1 + 50) &= ~0x200000u;
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
    if ( *(struct MOVESIZEDATA **)(v19 + 720) != a1 )
    {
LABEL_88:
      GreDeleteObject((__int64)v32);
      _InterlockedAnd((volatile signed __int32 *)(v19 + 536), 0xFFFF7FFF);
      LOBYTE(v58) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v58);
      goto LABEL_115;
    }
    v48 = GreCreateRectRgnIndirect(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
    v49 = v48;
    v50 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 168LL);
    if ( v50 )
    {
      GreCombineRgn(v48, v48, v50, 1LL);
    }
    if ( v32 )
    {
      if ( v49 )
      {
        GreCombineRgn((__int64)v32, (__int64)v32, v49, 4LL);
      }
      else
      {
        GreDeleteObject((__int64)v32);
        v32 = 0LL;
      }
    }
    v51 = *(struct tagTHREADINFO ***)(GetDesktopWindow(*((_QWORD *)a1 + 2)) + 112);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v116, (__int64)v51);
    xxxUpdateThreadsWindows(v106, v51, v32);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v116, v52);
    if ( v104 )
    {
      v55 = (Gre::Base *)**((_QWORD **)a1 + 2);
      v56 = W32GetUserSessionState(v54, v53);
      GreWindowResizeComplete(*(_QWORD *)(*(_QWORD *)(v56 + 44480) + 48LL), v55);
      if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v43 )
        {
          v57 = v99 == 0;
          goto LABEL_85;
        }
      }
      else if ( v43 )
      {
        v57 = v105 == 0;
LABEL_85:
        if ( v57 )
        {
          FindTimer(*((_QWORD *)a1 + 2), 65522LL, 2u, 1, 0LL);
        }
      }
    }
    GreDeleteObject(v49);
    goto LABEL_88;
  }
}
