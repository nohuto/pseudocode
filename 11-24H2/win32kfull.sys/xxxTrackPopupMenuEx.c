/*
 * XREFs of xxxTrackPopupMenuEx
 * Callers:
 *     NtUserTrackPopupMenuEx
 *     xxxDoScrollMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     _MonitorFromPoint
 *     FindBestPosOld
 *     FindTimer
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     LockPopupMenu
 *     MNAllocMenuState
 *     MNAnimate
 *     MNClearCachedPopupSizes
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     SubtractRect
 *     UserSetLastError
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNEndMenuState
 *     xxxMNLoop
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxPlayEventSound
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackPopupMenuEx(__int64 a1, __int64 a2, LONG a3, LONG a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // r15d
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // esi
  _QWORD *v10; // r12
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rdi
  __int64 v13; // rbx
  int v14; // r14d
  __int64 v15; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ebx
  void *v20; // rdi
  __int64 Window; // rdi
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rbx
  _QWORD **v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // r15d
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct tagTHREADINFO *v36; // rax
  unsigned int *v37; // rdx
  unsigned int v38; // ecx
  bool v39; // cf
  __int64 v40; // rcx
  unsigned int *v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // r9
  __int64 v46; // rax
  int v47; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v49; // rcx
  __int64 UserSessionState; // rax
  __int64 v51; // rcx
  POINT pt; // rbx
  __int64 v53; // rax
  __int64 v54; // rcx
  struct tagMONITOR *v55; // r9
  __int64 v56; // rcx
  __int64 v57; // rdx
  struct tagWND *TopLevelHostForComponent; // rbx
  unsigned int i; // edx
  __int64 v60; // rax
  int v61; // ecx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rax
  int v66; // eax
  char v67; // al
  __int64 v68; // rdx
  __int64 v69; // rax
  _QWORD *v70; // rcx
  int v71; // [rsp+20h] [rbp-F0h]
  __int64 v72; // [rsp+90h] [rbp-80h] BYREF
  __int64 v73; // [rsp+98h] [rbp-78h] BYREF
  int v74; // [rsp+A0h] [rbp-70h]
  int v75; // [rsp+A4h] [rbp-6Ch]
  int v76[2]; // [rsp+A8h] [rbp-68h]
  int v77[2]; // [rsp+B0h] [rbp-60h] BYREF
  int v78; // [rsp+B8h] [rbp-58h]
  struct tagMONITOR *v79; // [rsp+C0h] [rbp-50h]
  struct tagTHREADINFO *v80; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-40h] BYREF
  POINT v82; // [rsp+D8h] [rbp-38h]
  tagRECT rcDst; // [rsp+E0h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+F0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+100h] [rbp-10h] BYREF
  _QWORD v86[2]; // [rsp+110h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v88[3]; // [rsp+130h] [rbp+20h] BYREF
  __m128i v89; // [rsp+148h] [rbp+38h] BYREF
  struct tagRECT v90; // [rsp+158h] [rbp+48h] BYREF

  v6 = a2;
  v7 = PtiCurrent(a1, a2);
  v9 = 0;
  v72 = gSmartObjNullRef;
  v82 = 0LL;
  v10 = 0LL;
  v73 = *((_QWORD *)v7 + 221);
  *((_QWORD *)v7 + 221) = &v73;
  v77[0] = 0;
  v74 = 0;
  rcDst = 0LL;
  if ( a6 )
  {
    if ( *(_DWORD *)a6 != 20 )
    {
      goto LABEL_81;
    }
    rcDst = *(tagRECT *)(a6 + 4);
  }
  v11 = PtiCurrent((__int64)&v73, v8);
  v12 = v11;
  v79 = v11;
  if ( v11 != *(struct tagTHREADINFO **)(a5 + 16) )
  {
LABEL_81:
    v61 = 87;
    goto LABEL_83;
  }
  v13 = *((_QWORD *)v11 + 82);
  v14 = 1;
  if ( v13 )
  {
    if ( (v6 & 1) != 0 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v72, *(_QWORD *)v13);
      v62 = *(_QWORD *)(*(_QWORD *)v72 + 8LL);
      if ( (*(_DWORD *)(v13 + 8) & 4) == 0
        || (**(_DWORD **)v72 & 0x8000) != 0
        || !v62
        || v62 != a5
        || *(_QWORD *)(v13 + 32) != *(_QWORD *)(v62 + 16) )
      {
        goto LABEL_84;
      }
      MNAnimate(v13, 0);
      v63 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v72 + 56LL));
      if ( v63 )
      {
        v64 = *(_QWORD *)(v63 + 8);
      }
      else
      {
        v64 = 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v72, v64);
      if ( *(_QWORD *)v72 && (**(_DWORD **)v72 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(*(_QWORD *)v72 + 16LL), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v72 &= ~0x2000u;
      }
      if ( (*(_DWORD *)(v13 + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)v12 + 59) + 500LL) &= ~0x100000u;
      }
      goto LABEL_4;
    }
    v61 = 1446;
LABEL_83:
    UserSetLastError(v61);
    goto LABEL_84;
  }
LABEL_4:
  v75 = v6 & 2;
  if ( (v6 & 2) != 0 )
  {
    v78 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    v78 = _GetKeyState(1) < 0;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3 )
  {
    *(_QWORD *)v77 = __PAIR64__(a4, a3);
    v15 = *(_QWORD *)(MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0) + 40);
    v77[0] = *(_DWORD *)(v15 + 28);
    v74 = *(_DWORD *)(v15 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_10;
  }
  v65 = PsGetCurrentProcessWin32Process(v17);
  if ( v65 )
  {
    v65 &= -(__int64)(*(_QWORD *)v65 != 0LL);
  }
  v66 = IsImmersiveAppRestricted(v65);
  v76[0] = 1;
  if ( !v66 )
  {
LABEL_10:
    v76[0] = 0;
  }
  v18 = *(_QWORD *)(a5 + 40);
  v19 = *(_DWORD *)(v18 + 236);
  v20 = *(void **)(v18 + 32);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v88, 0LL);
  Window = xxxCreateWindowEx(
             385,
             0x8000LL,
             0x8000LL,
             0LL,
             -2139095040,
             v77[0],
             v74,
             100,
             100,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64 **)v88,
             0LL,
             v20,
             0LL,
             v19,
             0xA00u,
             v76[0],
             0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v88, v22);
  if ( Window )
  {
    *(_QWORD *)v76 = safe_cast_fnid_to_PMENUWND(Window);
    if ( !*(_QWORD *)v76 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window, v23);
LABEL_31:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v72);
      return v9;
    }
    v24 = (__int64)v79;
    Win32HM_LockIntoThread<0>((__int64)v79, Window, BugCheckParameter3);
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v24 + 464) + 808LL) & 0x100000) != 0
        || ((v6 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v67 = IsChildWindowDpiMessageEnabledX((struct tagWND *)a5))
           : (v67 = IsWindowBroadcastingDpiToChildrenX((struct tagWND *)a5)))
          : (v67 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v67) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v25 = (_QWORD **)a1;
    }
    else
    {
      v25 = (_QWORD **)a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (struct tagWND *)a5, 0);
      }
    }
    v26 = (__int64)*v25;
    *(_QWORD *)v77 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 40LL) & 0x40000000) == 0 )
    {
      TopLevelHostForComponent = (struct tagWND *)Window;
      if ( (!(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)Window)
         || (TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)Window)) != 0LL)
        && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0
        && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a5, 0) )
      {
        zzzSetWindowCompositionCloak((const struct tagWND *)Window, 0);
      }
      v25 = (_QWORD **)a1;
    }
    if ( (((v6 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v72, *(_QWORD *)(*(_QWORD *)v76 + 8LL));
    if ( !*(_QWORD *)v72 )
    {
      goto LABEL_20;
    }
    v86[1] = a5;
    v86[0] = *(_QWORD *)v72 + 8LL;
    HMAssignmentLock((__int64)v86, 0LL);
    LockPopupMenu((__int64)&v72, (__int64 *)(*(_QWORD *)v72 + 40LL), (__int64)v25);
    *(_QWORD *)&rcSrc1.right = Window;
    *(_QWORD *)&rcSrc1.left = *(_QWORD *)v72 + 56LL;
    HMAssignmentLock((__int64)&rcSrc1, 0LL);
    v36 = PtiCurrent(v35, v34);
    v80 = (struct tagTHREADINFO *)gSmartObjNullRef;
    v81 = *((_QWORD *)v36 + 221);
    *((_QWORD *)v36 + 221) = &v81;
    **(_DWORD **)v72 |= 0x10000u;
    if ( *(_QWORD *)v80 )
    {
      *(_QWORD *)(*(_QWORD *)v72 + 72LL) = *(_QWORD *)(*(_QWORD *)v80 + 72LL);
      **(_DWORD **)v72 |= 0x20000000u;
      *(_QWORD *)(*(_QWORD *)v80 + 72LL) = *(_QWORD *)v72;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v80);
    *(_QWORD *)(*(_QWORD *)v72 + 64LL) = *(_QWORD *)v72;
    **(_DWORD **)v72 |= 8u;
    v37 = *(unsigned int **)v72;
    v38 = (v78 << 9) | **(_DWORD **)v72 & 0xFFFFFDFF;
    v39 = v75 != 0;
    v75 = -v75;
    *v37 = v38;
    v40 = **(_DWORD **)v72 & 0xFFFFFFBF | (v39 ? 0x40 : 0);
    **(_DWORD **)v72 = v40;
    if ( GetMenuRightAlignHint(v40) || (*(_DWORD *)(*(_QWORD *)(**v25 + 40LL) + 40LL) & 0x20) != 0 )
    {
      **(_DWORD **)v72 |= 0x10u;
    }
    **(_DWORD **)v72 = **(_DWORD **)v72 & 0xFFFFF7FF | (16 * (v6 & 0x80));
    v75 = v6 & 0x100;
    if ( (v6 & 0x100) != 0 )
    {
      **(_DWORD **)v72 |= 0x100u;
    }
    v41 = *(unsigned int **)v72;
    *v41 = **(_DWORD **)v72 & 0xFFFFFFFB | (v6 >> 7) & 4;
    v10 = MNAllocMenuState((_QWORD **)&v72, (__int64)v41);
    if ( v10 )
    {
      if ( PtiCurrent(v43, v42) == (struct tagTHREADINFO *)v10[4] )
      {
        ++*((_DWORD *)v10 + 10);
        v44 = v10;
      }
      else
      {
        v44 = 0LL;
      }
      *(_QWORD *)v77 = v44;
      if ( (**(_DWORD **)v72 & 0x800) == 0 )
      {
        xxxSendTransformableMessageTimeout((struct tagWND *)a5, 0x211u, 0, 0, 0LL, 1, 1);
      }
      if ( xxxMNStartMenu((__int64)&v72, (__int64)v10, -1) )
      {
        if ( (v10[1] & 0x400) != 0 )
        {
          v80 = *(struct tagTHREADINFO **)Window;
          xxxUserModeCallback(100LL, (__int64)&v80, 8u, v45, v71);
        }
        if ( (**(_DWORD **)v72 & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v72 + 8LL) )
        {
          Win32HM_LockIntoThread<0>((__int64)v79, *(_QWORD *)(*(_QWORD *)v72 + 8LL), &rcSrc2);
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(*(_QWORD *)v72 + 8LL), 0x117u, 0, 0, 0LL, 1, 1);
          **(_DWORD **)v72 |= 0x200000u;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rcSrc2, v68);
        }
        if ( (*(_DWORD *)(Window + 380) & 0x100000) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(**v25 + 40LL) + 44LL); ++i )
          {
            if ( (**(_DWORD **)(96LL * (int)i + *(_QWORD *)(**v25 + 88LL)) & 0x100) != 0
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**v25 + 88LL) + 96LL * (int)i) + 96LL) == -1LL )
            {
              xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
              break;
            }
          }
        }
        v46 = *(_QWORD *)(Window + 40);
        v47 = *(_DWORD *)(v46 + 288) & 0xF;
        if ( v47 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v46 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v46 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify(Window);
        }
        else if ( !v47
               && (v69 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v69 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 464LL) + 272LL);
        }
        if ( WindowDpiLastNotify != *(_WORD *)(**v25 + 76LL) )
        {
          *(_WORD *)(**v25 + 76LL) = WindowDpiLastNotify;
          v70 = v25[2];
          if ( !v70 )
          {
            v70 = (_QWORD *)**v25;
          }
          MNClearCachedPopupSizes(v70);
        }
        v80 = (struct tagTHREADINFO *)xxxSendTransformableMessageTimeout(
                                        (struct tagWND *)Window,
                                        0x1E2u,
                                        0,
                                        0,
                                        0LL,
                                        1,
                                        1);
        if ( (_DWORD)v80 )
        {
          UserSessionState = W32GetUserSessionState(v49);
          if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3056)) == 1
            || (v60 = W32GetUserSessionState(v51),
                (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v60 + 3056)) == 4) )
          {
            *((_DWORD *)v10 + 2) |= 0x20u;
            *(_DWORD *)(*(_QWORD *)(**v25 + 40LL) + 40LL) |= 4u;
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(**v25 + 40LL) + 40LL) &= ~4u;
          }
          v76[0] = (unsigned __int16)v80 + 6;
          v74 = WORD1(v80) + 6;
          v82 = (POINT)__PAIR64__(a4, a3);
          pt = (POINT)__PAIR64__(a4, a3);
          v53 = MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0);
          v54 = *(_QWORD *)(a5 + 40);
          v55 = (struct tagMONITOR *)v53;
          v79 = (struct tagMONITOR *)v53;
          if ( (*(_BYTE *)(v54 + 26) & 0x40) != 0 && (v6 & 4) == 0 )
          {
            v6 ^= 8u;
          }
          if ( (v6 & 8) != 0 )
          {
            a3 -= v76[0];
            **(_DWORD **)v72 = **(_DWORD **)v72 & 0xF07FFFFF | 0x1000000;
          }
          else if ( (v6 & 4) != 0 )
          {
            a3 -= (unsigned int)v76[0] >> 1;
          }
          else
          {
            **(_DWORD **)v72 = **(_DWORD **)v72 & 0xF07FFFFF | ((((**(_DWORD **)v72 & 0x10) != 0) + 1) << 23);
          }
          if ( (v6 & 0x20) != 0 )
          {
            a4 -= v74;
            **(_DWORD **)v72 |= 0x4000000u;
          }
          else if ( (v6 & 0x10) != 0 )
          {
            a4 -= (unsigned int)v74 >> 1;
          }
          else
          {
            **(_DWORD **)v72 |= 0x2000000u;
          }
          if ( (v6 & 0x3C00) != 0 )
          {
            **(_DWORD **)v72 = ((v6 & 0x3C00) << 13) | **(_DWORD **)v72 & 0xF07FFFFF;
          }
          v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v72 + 16LL) + 40LL);
          if ( a6 )
          {
            if ( *(_DWORD *)(v56 + 236) != 1 )
            {
LABEL_64:
              FindBestPosOld(a3, a4, v76[0], v74, &rcDst, v6, (unsigned int ***)&v72, v55, pt);
              if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 )
              {
                v57 = *(_QWORD *)v72;
                if ( (**(_DWORD **)v72 & 0x1800000) != 0 )
                {
                  v57 = *(_QWORD *)v72;
                  **(_DWORD **)v72 ^= 0x1800000u;
                }
              }
              if ( (**(_DWORD **)v72 & 0xF800000) != 0 && (v6 & 0x4000) == 0 )
              {
                **(_DWORD **)v72 |= 0x8000000u;
              }
              xxxPlayEventSound(5LL, v57);
              xxxSetWindowPos(
                (struct tagWND *)Window,
                0,
                0,
                ~(unsigned __int8)(*((_DWORD *)v10 + 2) >> 4) & 0x10 | 0x241);
              xxxWindowEvent(6u, (struct tagWND *)Window, -4, 0, 0);
              *((_DWORD *)v10 + 2) = (8 * v78) | v10[1] & 0xFFFFFFF7;
              v30 = xxxMNLoop((__int64 **)&v72, (__int64)v10, 0LL, 0);
              v29 = v75;
              if ( (v10[1] & 0x100) != 0 )
              {
                goto LABEL_28;
              }
              goto LABEL_24;
            }
          }
          else
          {
            if ( *(_DWORD *)(v56 + 236) != 1 )
            {
              rcDst = 0LL;
              **(_DWORD **)v72 &= ~0x80000000;
              goto LABEL_64;
            }
            rcSrc1 = (RECT)*GetMonitorRectForWindow(&v89, v53, (const struct tagWND *)Window);
            rcSrc2 = *GetMonitorMenuRectForWindow(&v90, (__int64)v79, (const struct tagWND *)Window);
            SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
            v55 = v79;
          }
          **(_DWORD **)v72 |= 0x80000000;
          goto LABEL_64;
        }
      }
    }
    else
    {
LABEL_20:
      LOBYTE(v6) = v6 | 0x80;
    }
    xxxWindowEvent(5u, (struct tagWND *)a5, 0, 0, 0);
    xxxMNReleaseCapture((__int64)v10, v27);
    if ( (v6 & 0x80u) == 0 )
    {
      xxxSendTransformableMessageTimeout((struct tagWND *)a5, 0x212u, 0, 0, 0LL, 1, 1);
    }
    v29 = 1;
    v30 = 0;
LABEL_24:
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v28)
      && *(char *)(*(_QWORD *)(Window + 40) + 19LL) >= 0 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window, v31);
    }
    if ( v10 )
    {
      xxxMNEndMenuState((__int64)v10, v31);
    }
    xxxDeliverRestoreFocusMessage((struct tagWND *)a5);
LABEL_28:
    if ( v29 )
    {
      v14 = v30;
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v77, v28);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v32);
    v9 = v14;
    goto LABEL_31;
  }
LABEL_84:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v72);
  return 0LL;
}
