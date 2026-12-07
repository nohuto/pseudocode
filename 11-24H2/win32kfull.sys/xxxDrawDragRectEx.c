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

void __fastcall xxxDrawDragRectEx(struct MOVESIZEDATA *a1, RECT *lprcSrc2, int a3, struct tagRECT *a4)
{
  struct tagRECT *v4; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r13d
  unsigned int v11; // r12d
  struct tagRECT *v12; // rax
  BOOL v13; // edi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // al
  __int64 UserSessionState; // rax
  const char *v17; // rcx
  struct tagRECT v18; // xmm0
  char v19; // al
  ULONG_PTR v20; // r12
  __int64 *v21; // r11
  __m128i v22; // xmm6
  __int64 v23; // r10
  __int64 v24; // r10
  __int64 v25; // r10
  __int64 v26; // r10
  int left; // ebx
  LONG right; // esi
  char *Spb; // rdi
  __int64 RectRgnIndirect; // rax
  HRGN v31; // rdi
  __int64 v32; // r8
  _DWORD *v33; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  struct tagWND *v35; // rcx
  int ResizeLayoutSynchronizationType; // esi
  Gre::Base **v37; // rcx
  Gre::Base *v38; // rbx
  __int64 v39; // rax
  int v40; // eax
  int v41; // r13d
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rsi
  __int64 v48; // r8
  struct tagWND *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  Gre::Base *v52; // rbx
  __int64 v53; // rax
  bool v54; // zf
  __int64 v55; // rdx
  RECT *v56; // rax
  struct tagTHREADINFO *v57; // rax
  struct tagRECT *v58; // rdx
  struct tagRECT v59; // xmm0
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  char v64; // si
  __int64 v65; // rbx
  __int64 v66; // rdi
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // ebx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rdi
  __int64 v77; // rax
  char v78; // r8
  RECT *v79; // rdx
  __int64 v80; // rcx
  struct tagTHREADINFO *v81; // rax
  int v82; // edi
  int v83; // esi
  char v84; // bl
  char v85; // r14
  __int64 v86; // rax
  __int64 v87; // [rsp+40h] [rbp-C0h]
  __int64 v88; // [rsp+48h] [rbp-B8h]
  char v89; // [rsp+80h] [rbp-80h]
  char v90; // [rsp+81h] [rbp-7Fh]
  char v91; // [rsp+84h] [rbp-7Ch]
  int v92; // [rsp+84h] [rbp-7Ch]
  BOOL v93; // [rsp+88h] [rbp-78h]
  int v94; // [rsp+8Ch] [rbp-74h] BYREF
  RECT *v95; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v96; // [rsp+98h] [rbp-68h] BYREF
  int v97; // [rsp+9Ch] [rbp-64h]
  int v98; // [rsp+A0h] [rbp-60h]
  struct tagTHREADINFO *v99; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v100; // [rsp+B0h] [rbp-50h] BYREF
  struct _RECTL v101; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-20h]
  tagRECT rcDst; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v105; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v106; // [rsp+108h] [rbp+8h]
  struct tagRECT v107; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+120h] [rbp+20h] BYREF
  ULONG_PTR v109[2]; // [rsp+130h] [rbp+30h] BYREF
  RECT v110; // [rsp+140h] [rbp+40h] BYREF
  struct tagRECT v111; // [rsp+150h] [rbp+50h] BYREF

  v4 = a4;
  v95 = a4;
  if ( !*((_QWORD *)PtiCurrent((__int64)a1, (__int64)lprcSrc2) + 62)
    || (v91 = 5, (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v9, v8) + 62) + 8LL) + 64LL) & 1) == 0) )
  {
    v91 = 4;
  }
  v10 = a3;
  v11 = a3 & 0xFFFFFFF;
  if ( (*((_DWORD *)a1 + 50) & 0x10) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 27LL) & 8) == 0 )
  {
    if ( lprcSrc2 )
    {
      *v4 = *lprcSrc2;
    }
    return;
  }
  if ( !lprcSrc2
    || *((_QWORD *)a1 + 3) != *(_QWORD *)&lprcSrc2->left
    || *((_QWORD *)a1 + 4) != *(_QWORD *)&lprcSrc2->right )
  {
    v93 = 0;
    v12 = lprcSrc2;
    v13 = 0;
    if ( !lprcSrc2 )
    {
      v12 = v4;
    }
    v111 = *v12;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    v90 = v8;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    v89 = v15;
    if ( (_BYTE)v8 || v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      v17 = "Preview";
      if ( v10 >= 0 )
      {
        v17 = "Drag";
      }
      WPP_RECORDER_AND_TRACE_SF_sdddddd(
        WPP_GLOBAL_Control->Logger,
        v90,
        v89,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0x10u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v17,
        v111.left,
        v111.top,
        v111.right,
        v111.bottom,
        v111.right - v111.left,
        v111.bottom - v111.top);
      v4 = v95;
      v13 = 0;
    }
    if ( v10 >= 0 && v11 == 3 && (unsigned int)xxxDetectNewMonitor(a1, &v111) )
    {
      v18 = v111;
      v14 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a1 + 2) + 40LL);
      v19 = v14[3].ReservedFlags & 0xF;
      *v4 = v111;
      v13 = v19 != 2;
      v93 = v13;
      if ( lprcSrc2 )
      {
        *lprcSrc2 = v18;
        v93 = v19 != 2;
      }
      if ( v19 != 2 )
      {
        xxxMS_FlushWigglies();
        GenerateMouseMove(0LL);
      }
    }
    if ( (*((_DWORD *)a1 + 50) & 0x20) == 0 || v11 < 2 )
    {
      v56 = lprcSrc2;
      if ( !lprcSrc2 )
      {
        v56 = v4;
      }
      v110 = *v56;
      v101 = (struct _RECTL)*GetPhysicalScreenRect(&v101);
      if ( v10 >= 0 )
      {
        v57 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 27);
      }
      else
      {
        v57 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 30);
      }
      v58 = (struct tagRECT *)*((_QWORD *)a1 + 2);
      v99 = v57;
      v59 = *WindowMargins::ReduceRect(
               (WindowMargins *)&v105,
               v58,
               (const struct tagWND *)&v110,
               (const struct tagRECT *)*(unsigned __int16 *)(*((_QWORD *)v57 + 5) + 60LL));
      v60 = *((_QWORD *)a1 + 2);
      v110 = v59;
      LogicalToPhysicalDPIRect(
        (__int64)&v110,
        (__int64)&v110,
        *(unsigned int *)(*(_QWORD *)(v60 + 40) + 288LL),
        (__int64)&v99);
      if ( v13 )
      {
        v63 = W32GetUserSessionState(v62);
        v64 = v91;
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v63 + 44480) + 48LL), &v110.left, &v101, v91);
      }
      else
      {
        v64 = v91;
      }
      if ( lprcSrc2 )
      {
        if ( v10 < 0 && (*((_DWORD *)a1 + 50) & 0x20) != 0 )
        {
          v65 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v62) + 21056) + 4960LL);
          v66 = **((_QWORD **)a1 + 2);
          v68 = W32GetUserSessionState(v67);
          bMoveDevPreviewRect(*(Gre::Base **)(*(_QWORD *)(v68 + 44480) + 48LL), (__int64)&v110, v64, v66, v65);
        }
        else
        {
          v71 = 0;
          if ( *((_QWORD *)PtiCurrent(v62, v61) + 62) )
          {
            v70 = **(_QWORD **)(*((_QWORD *)PtiCurrent(v70, v69) + 62) + 8LL);
            if ( (*(_DWORD *)(v70 + 64) & 1) != 0 )
            {
              v71 = 1;
            }
          }
          v72 = W32GetUserSessionState(v70);
          bMoveDevDragRect(*(Gre::Base **)(*(_QWORD *)(v72 + 44480) + 48LL), &v110.left, &v101, v71);
        }
        *v95 = *lprcSrc2;
        goto LABEL_115;
      }
      if ( v11 )
      {
        if ( v11 != 1 || v10 >= 0 )
        {
LABEL_115:
          if ( v93 && *((_DWORD *)a1 + 44) == 9 )
          {
            v81 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 27);
            v95 = 0LL;
            v99 = v81;
            PhysicalToLogicalDPIPoint(
              (__int64)&v95,
              (__int64)a1 + 260,
              *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 288LL),
              (__int64)&v99);
            v82 = v111.left - (_DWORD)v95;
            v83 = v111.top - HIDWORD(v95);
            *((_DWORD *)a1 + 43) = v111.top - HIDWORD(v95);
            *((_DWORD *)a1 + 42) = v82;
            v84 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v84 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v86 = W32GetUserSessionState(WPP_GLOBAL_Control);
              LODWORD(v88) = v83;
              LODWORD(v87) = v82;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v84,
                v85,
                *(void **)(v86 + 56744),
                4u,
                1u,
                0x11u,
                (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                v87,
                v88);
            }
          }
          return;
        }
        v75 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v62) + 21056) + 4960LL);
        v76 = **((_QWORD **)a1 + 2);
        v77 = W32GetUserSessionState(v80);
        v78 = 0;
        v79 = 0LL;
      }
      else
      {
        v73 = W32GetUserSessionState(v62);
        if ( v10 >= 0 )
        {
          bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v73 + 44480) + 48LL), &v110.left, &v101, v64);
          goto LABEL_115;
        }
        v75 = *(_QWORD *)(*(_QWORD *)(v73 + 21056) + 4960LL);
        v76 = **((_QWORD **)a1 + 2);
        v77 = W32GetUserSessionState(v74);
        v78 = v64;
        v79 = &v110;
      }
      bSetDevPreviewRect(*(HDEV *)(*(_QWORD *)(v77 + 44480) + 48LL), (__int64)v79, v78, v76, v75);
      goto LABEL_115;
    }
    v20 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    v99 = PtiCurrent((__int64)v14, v8);
    v97 = 0;
    v105 = 0LL;
    v106 = 0LL;
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v98 = 0;
    v103 = -1LL;
    v92 = 0;
    v94 = 0;
    if ( (struct tagTHREADINFO *)v20 != v99 )
    {
      Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v20);
    }
    _InterlockedOr((volatile signed __int32 *)(v20 + 536), 0x8000u);
    if ( lprcSrc2 )
    {
      *v4 = *lprcSrc2;
    }
    v21 = (__int64 *)*((_QWORD *)a1 + 2);
    v22 = *(__m128i *)v4;
    v23 = v21[13];
    v100 = *v4;
    if ( !v23 || IsTopLevelWindow((__int64)v21) )
    {
      right = _mm_cvtsi128_si32(v22);
      left = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
    }
    else
    {
      ScreenToClient(v24, &v100);
      ScreenToClient(v25, &v100.right);
      if ( (*(_BYTE *)(*(_QWORD *)(v26 + 40) + 26LL) & 0x40) != 0 )
      {
        left = v100.left;
        right = v100.right;
        v100.left = v100.right;
        v100.right = left;
      }
      else
      {
        left = v100.right;
        right = v100.left;
      }
      v22 = (__m128i)v100;
    }
    if ( *(char *)(v21[5] + 16) < 0 )
    {
      Spb = (char *)FindSpb(v21);
      rcDst = *(tagRECT *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
      if ( lprcSrc2 )
      {
        if ( IntersectRect(&rcDst, &rcDst, lprcSrc2) )
        {
          FreeSpb(Spb);
        }
      }
    }
    RectRgnIndirect = GreCreateRectRgnIndirect(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
    v31 = (HRGN)RectRgnIndirect;
    v32 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 168LL);
    if ( v32 )
    {
      GreCombineRgn(RectRgnIndirect, RectRgnIndirect, v32, 1LL);
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)a1 + 2));
    v33 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
    if ( v33[24] - v33[22] == left - right
      && v33[25] - v33[23] == _mm_cvtsi128_si32(_mm_srli_si128(v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v22, 4))
      || !(unsigned int)DoesQualifyForResizeOptimization(a1) )
    {
      v41 = v94;
    }
    else
    {
      v96 = 0;
      IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
      v35 = (struct tagWND *)*((_QWORD *)a1 + 2);
      if ( IsEnabledDeviceUsageNoInline )
      {
        ResizeLayoutSynchronizationType = GetResizeLayoutSynchronizationType((__int64)v35);
      }
      else
      {
        v98 = DoesRequireResizeLayoutSynchronization(v35);
        ResizeLayoutSynchronizationType = v98 != 0;
      }
      v92 = ResizeLayoutSynchronizationType;
      v37 = (Gre::Base **)*((_QWORD *)a1 + 2);
      v38 = *v37;
      v39 = W32GetUserSessionState(v37);
      v40 = GreWindowResizeStarted(
              *(_QWORD *)(*(_QWORD *)(v39 + 44480) + 48LL),
              v38,
              ResizeLayoutSynchronizationType,
              &v94,
              (int *)&v96);
      v41 = v94;
      if ( v40 && v94 )
      {
        SetSystemTimer(*((_QWORD *)a1 + 2), 65522LL, v96, (__int64)ResizeTimerFunc, 1);
      }
      v97 = 1;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      xxxMoveSizeSetWindowPos(a1, &v100);
    }
    else
    {
      v107 = (struct tagRECT)v22;
      xxxMoveSizeSetWindowPosOld(a1, &v107);
      if ( (*((_DWORD *)a1 + 50) & 0x200000) != 0 )
      {
        v43 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 256LL));
        v44 = *((_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 27) = v43;
        if ( IsTopLevelWindow(v44) )
        {
          v42 = *(_QWORD *)(v45 + 40);
          if ( (*(_DWORD *)(v42 + 288) & 0xF) == 2 && (*(_DWORD *)(*(_QWORD *)(v45 + 16) + 696LL) & 0x2000000) == 0 )
          {
            if ( lprcSrc2 )
            {
              *lprcSrc2 = *(RECT *)(v42 + 88);
              v45 = *((_QWORD *)a1 + 2);
            }
            *v95 = *(RECT *)(*(_QWORD *)(v45 + 40) + 88LL);
            *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
          }
        }
        *((_DWORD *)a1 + 50) &= ~0x200000u;
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v42);
    if ( *(struct MOVESIZEDATA **)(v20 + 720) != a1 )
    {
LABEL_88:
      GreDeleteObject((__int64)v31);
      _InterlockedAnd((volatile signed __int32 *)(v20 + 536), 0xFFFF7FFF);
      LOBYTE(v55) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v55);
      goto LABEL_115;
    }
    v46 = GreCreateRectRgnIndirect(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 88LL);
    v47 = v46;
    v48 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 168LL);
    if ( v48 )
    {
      GreCombineRgn(v46, v46, v48, 1LL);
    }
    if ( v31 )
    {
      if ( v47 )
      {
        GreCombineRgn((__int64)v31, (__int64)v31, v47, 4LL);
      }
      else
      {
        GreDeleteObject((__int64)v31);
        v31 = 0LL;
      }
    }
    v49 = *(struct tagWND **)(GetDesktopWindow(*((_QWORD *)a1 + 2)) + 112);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v109, (__int64)v49);
    xxxUpdateThreadsWindows(v99, v49, v31);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v109, v50);
    if ( v97 )
    {
      v52 = (Gre::Base *)**((_QWORD **)a1 + 2);
      v53 = W32GetUserSessionState(v51);
      GreWindowResizeComplete(*(_QWORD *)(*(_QWORD *)(v53 + 44480) + 48LL), v52);
      if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v41 )
        {
          v54 = v92 == 0;
          goto LABEL_85;
        }
      }
      else if ( v41 )
      {
        v54 = v98 == 0;
LABEL_85:
        if ( v54 )
        {
          FindTimer(*((_QWORD *)a1 + 2), 65522LL, 2u, 1, 0LL);
        }
      }
    }
    GreDeleteObject(v47);
    goto LABEL_88;
  }
}
