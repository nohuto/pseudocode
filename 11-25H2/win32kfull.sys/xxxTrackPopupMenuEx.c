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

__int64 __fastcall xxxTrackPopupMenuEx(_QWORD **a1, unsigned int a2, LONG a3, LONG a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v7; // rax
  unsigned int v8; // esi
  _QWORD *v9; // r12
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rbx
  int v13; // r14d
  SHORT KeyState; // ax
  __int64 v15; // rdx
  _BOOL8 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ebx
  void *v24; // rdi
  __int64 Window; // rdi
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _QWORD **v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // r15d
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  struct tagTHREADINFO *v41; // rax
  __int64 v42; // rdx
  _DWORD *v43; // rdx
  unsigned int v44; // ecx
  bool v45; // cf
  _DWORD *v46; // rdx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // r9
  __int64 v50; // rax
  int v51; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 UserSessionState; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  POINT pt; // rbx
  __int64 v59; // rax
  __int64 v60; // rcx
  struct tagMONITOR *v61; // r9
  __int64 v62; // rcx
  struct tagWND *TopLevelHostForComponent; // rbx
  __int64 v64; // rdx
  unsigned int i; // edx
  __int64 v66; // rax
  int v67; // ecx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rax
  int v71; // eax
  char v72; // al
  __int64 v73; // rdx
  __int64 v74; // rax
  _QWORD *v75; // rcx
  int v76; // [rsp+20h] [rbp-F0h]
  __int64 v77; // [rsp+90h] [rbp-80h] BYREF
  __int64 v78; // [rsp+98h] [rbp-78h] BYREF
  int v79; // [rsp+A0h] [rbp-70h]
  int v80; // [rsp+A4h] [rbp-6Ch]
  int v81[2]; // [rsp+A8h] [rbp-68h]
  int v82[2]; // [rsp+B0h] [rbp-60h] BYREF
  int v83; // [rsp+B8h] [rbp-58h]
  struct tagMONITOR *v84; // [rsp+C0h] [rbp-50h]
  struct tagTHREADINFO *v85; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+D0h] [rbp-40h] BYREF
  POINT v87; // [rsp+D8h] [rbp-38h]
  tagRECT rcDst; // [rsp+E0h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+F0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+100h] [rbp-10h] BYREF
  _QWORD v91[2]; // [rsp+110h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v93[3]; // [rsp+130h] [rbp+20h] BYREF
  __m128i v94; // [rsp+148h] [rbp+38h] BYREF
  struct tagRECT v95; // [rsp+158h] [rbp+48h] BYREF

  v7 = PtiCurrent();
  v8 = 0;
  v77 = gSmartObjNullRef;
  v87 = 0LL;
  v9 = 0LL;
  v78 = *((_QWORD *)v7 + 221);
  *((_QWORD *)v7 + 221) = &v78;
  v82[0] = 0;
  v79 = 0;
  rcDst = 0LL;
  if ( a6 )
  {
    if ( *(_DWORD *)a6 != 20 )
    {
      goto LABEL_81;
    }
    rcDst = *(tagRECT *)(a6 + 4);
  }
  v10 = PtiCurrent();
  v11 = v10;
  v84 = v10;
  if ( v10 != *(struct tagTHREADINFO **)(a5 + 16) )
  {
LABEL_81:
    v67 = 87;
    goto LABEL_83;
  }
  v12 = *((_QWORD *)v10 + 82);
  v13 = 1;
  if ( v12 )
  {
    if ( (a2 & 1) != 0 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v77, *(_QWORD *)v12);
      v27 = *(_QWORD *)(*(_QWORD *)v77 + 8LL);
      if ( (*(_DWORD *)(v12 + 8) & 4) == 0
        || (**(_DWORD **)v77 & 0x8000) != 0
        || !v27
        || v27 != a5
        || *(_QWORD *)(v12 + 32) != *(_QWORD *)(v27 + 16) )
      {
        goto LABEL_84;
      }
      MNAnimate(v12, 0LL);
      v68 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v77 + 56LL));
      if ( v68 )
      {
        v69 = *(_QWORD *)(v68 + 8);
      }
      else
      {
        v69 = 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v77, v69);
      if ( *(_QWORD *)v77 && (**(_DWORD **)v77 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(*(_QWORD *)v77 + 16LL), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v77 &= ~0x2000u;
      }
      if ( (*(_DWORD *)(v12 + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)v11 + 59) + 500LL) &= ~0x100000u;
      }
      goto LABEL_4;
    }
    v67 = 1446;
LABEL_83:
    UserSetLastError(v67);
    goto LABEL_84;
  }
LABEL_4:
  v80 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    v83 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    KeyState = _GetKeyState(1);
    v16 = KeyState < 0;
    v83 = KeyState < 0;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v16, v15) & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext(v18, v17) & 0xF) == 3 )
  {
    *(_QWORD *)v82 = __PAIR64__(a4, a3);
    v19 = *(_QWORD *)(MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0) + 40);
    v82[0] = *(_DWORD *)(v19 + 28);
    v79 = *(_DWORD *)(v19 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v19);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_10;
  }
  v70 = PsGetCurrentProcessWin32Process(v21);
  if ( v70 )
  {
    v70 &= -(__int64)(*(_QWORD *)v70 != 0LL);
  }
  v71 = IsImmersiveAppRestricted(v70);
  v81[0] = 1;
  if ( !v71 )
  {
LABEL_10:
    v81[0] = 0;
  }
  v22 = *(_QWORD *)(a5 + 40);
  v23 = *(_DWORD *)(v22 + 236);
  v24 = *(void **)(v22 + 32);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v93, 0LL);
  Window = xxxCreateWindowEx(
             385,
             0x8000LL,
             0x8000LL,
             0LL,
             -2139095040,
             v82[0],
             v79,
             100,
             100,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64 **)v93,
             0LL,
             v24,
             0LL,
             v23,
             0xA00u,
             v81[0],
             0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v93, v26);
  if ( Window )
  {
    *(_QWORD *)v81 = safe_cast_fnid_to_PMENUWND(Window);
    if ( !*(_QWORD *)v81 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window);
LABEL_31:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v77, v39);
      return v8;
    }
    v28 = (__int64)v84;
    Win32HM_LockIntoThread<0>((__int64)v84, Window, BugCheckParameter3);
    if ( (W32GetCurrentThreadDpiAwarenessContext(v30, v29) & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v28 + 464) + 808LL) & 0x100000) != 0
        || ((a2 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v72 = IsChildWindowDpiMessageEnabledX((struct tagWND *)a5))
           : (v72 = IsWindowBroadcastingDpiToChildrenX((struct tagWND *)a5)))
          : (v72 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v72) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v32 = a1;
    }
    else
    {
      v32 = a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (struct tagWND *)a5, 0);
      }
    }
    v33 = (__int64)*v32;
    *(_QWORD *)v82 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v33 + 40LL) + 40LL) & 0x40000000) == 0 )
    {
      TopLevelHostForComponent = (struct tagWND *)Window;
      if ( (!(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)Window, v31)
         || (TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)Window, v64)) != 0LL)
        && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0
        && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a5, 0LL) )
      {
        zzzSetWindowCompositionCloak((const struct tagWND *)Window, 0LL);
      }
      v32 = a1;
    }
    if ( (((a2 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v77, *(_QWORD *)(*(_QWORD *)v81 + 8LL));
    if ( !*(_QWORD *)v77 )
    {
      goto LABEL_20;
    }
    v91[1] = a5;
    v91[0] = *(_QWORD *)v77 + 8LL;
    HMAssignmentLock((__int64)v91, 0LL);
    LockPopupMenu((__int64)&v77, (__int64 *)(*(_QWORD *)v77 + 40LL), (__int64)v32);
    *(_QWORD *)&rcSrc1.right = Window;
    *(_QWORD *)&rcSrc1.left = *(_QWORD *)v77 + 56LL;
    HMAssignmentLock((__int64)&rcSrc1, 0LL);
    v41 = PtiCurrent();
    v85 = (struct tagTHREADINFO *)gSmartObjNullRef;
    v86 = *((_QWORD *)v41 + 221);
    *((_QWORD *)v41 + 221) = &v86;
    **(_DWORD **)v77 |= 0x10000u;
    if ( *(_QWORD *)v85 )
    {
      *(_QWORD *)(*(_QWORD *)v77 + 72LL) = *(_QWORD *)(*(_QWORD *)v85 + 72LL);
      **(_DWORD **)v77 |= 0x20000000u;
      v42 = *(_QWORD *)v77;
      *(_QWORD *)(*(_QWORD *)v85 + 72LL) = *(_QWORD *)v77;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v85, v42);
    *(_QWORD *)(*(_QWORD *)v77 + 64LL) = *(_QWORD *)v77;
    **(_DWORD **)v77 |= 8u;
    v43 = *(_DWORD **)v77;
    v44 = (v83 << 9) | **(_DWORD **)v77 & 0xFFFFFDFF;
    v45 = v80 != 0;
    v80 = -v80;
    *v43 = v44;
    v46 = *(_DWORD **)v77;
    v47 = **(_DWORD **)v77 & 0xFFFFFFBF | (v45 ? 0x40 : 0);
    *v46 = v47;
    if ( GetMenuRightAlignHint(v47, (__int64)v46) || (*(_DWORD *)(*(_QWORD *)(**v32 + 40LL) + 40LL) & 0x20) != 0 )
    {
      **(_DWORD **)v77 |= 0x10u;
    }
    **(_DWORD **)v77 = **(_DWORD **)v77 & 0xFFFFF7FF | (16 * (a2 & 0x80));
    v80 = a2 & 0x100;
    if ( (a2 & 0x100) != 0 )
    {
      **(_DWORD **)v77 |= 0x100u;
    }
    **(_DWORD **)v77 = **(_DWORD **)v77 & 0xFFFFFFFB | (a2 >> 7) & 4;
    v9 = MNAllocMenuState((_QWORD **)&v77);
    if ( v9 )
    {
      if ( PtiCurrent() == (struct tagTHREADINFO *)v9[4] )
      {
        ++*((_DWORD *)v9 + 10);
        v48 = v9;
      }
      else
      {
        v48 = 0LL;
      }
      *(_QWORD *)v82 = v48;
      if ( (**(_DWORD **)v77 & 0x800) == 0 )
      {
        xxxSendTransformableMessageTimeout((struct tagWND *)a5, 0x211u, 0, 0, 0LL, 1, 1);
      }
      if ( xxxMNStartMenu((__int64)&v77, (__int64)v9, -1) )
      {
        if ( (v9[1] & 0x400) != 0 )
        {
          v85 = *(struct tagTHREADINFO **)Window;
          xxxUserModeCallback(100LL, (__int64)&v85, 8u, v49, v76);
        }
        if ( (**(_DWORD **)v77 & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v77 + 8LL) )
        {
          Win32HM_LockIntoThread<0>((__int64)v84, *(_QWORD *)(*(_QWORD *)v77 + 8LL), &rcSrc2);
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(*(_QWORD *)v77 + 8LL), 0x117u, 0, 0, 0LL, 1, 1);
          **(_DWORD **)v77 |= 0x200000u;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rcSrc2, v73);
        }
        if ( (*(_DWORD *)(Window + 380) & 0x100000) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(**v32 + 40LL) + 44LL); ++i )
          {
            if ( (**(_DWORD **)(96LL * (int)i + *(_QWORD *)(**v32 + 88LL)) & 0x100) != 0
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**v32 + 88LL) + 96LL * (int)i) + 96LL) == -1LL )
            {
              xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
              break;
            }
          }
        }
        v50 = *(_QWORD *)(Window + 40);
        v51 = *(_DWORD *)(v50 + 288) & 0xF;
        if ( v51 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v50 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v50 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify(Window);
        }
        else if ( !v51
               && (v74 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v74 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 464LL) + 272LL);
        }
        if ( WindowDpiLastNotify != *(_WORD *)(**v32 + 76LL) )
        {
          *(_WORD *)(**v32 + 76LL) = WindowDpiLastNotify;
          v75 = v32[2];
          if ( !v75 )
          {
            v75 = (_QWORD *)**v32;
          }
          MNClearCachedPopupSizes(v75);
        }
        v85 = (struct tagTHREADINFO *)xxxSendTransformableMessageTimeout(
                                        (struct tagWND *)Window,
                                        0x1E2u,
                                        0,
                                        0,
                                        0LL,
                                        1,
                                        1);
        if ( (_DWORD)v85 )
        {
          UserSessionState = W32GetUserSessionState(v54, v53);
          if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3056)) == 1
            || (v66 = W32GetUserSessionState(v57, v56),
                (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v66 + 3056)) == 4) )
          {
            *((_DWORD *)v9 + 2) |= 0x20u;
            *(_DWORD *)(*(_QWORD *)(**v32 + 40LL) + 40LL) |= 4u;
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(**v32 + 40LL) + 40LL) &= ~4u;
          }
          v81[0] = (unsigned __int16)v85 + 6;
          v79 = WORD1(v85) + 6;
          v87 = (POINT)__PAIR64__(a4, a3);
          pt = (POINT)__PAIR64__(a4, a3);
          v59 = MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0);
          v60 = *(_QWORD *)(a5 + 40);
          v61 = (struct tagMONITOR *)v59;
          v84 = (struct tagMONITOR *)v59;
          if ( (*(_BYTE *)(v60 + 26) & 0x40) != 0 && (a2 & 4) == 0 )
          {
            a2 ^= 8u;
          }
          if ( (a2 & 8) != 0 )
          {
            a3 -= v81[0];
            **(_DWORD **)v77 = **(_DWORD **)v77 & 0xF07FFFFF | 0x1000000;
          }
          else if ( (a2 & 4) != 0 )
          {
            a3 -= (unsigned int)v81[0] >> 1;
          }
          else
          {
            **(_DWORD **)v77 = **(_DWORD **)v77 & 0xF07FFFFF | ((((**(_DWORD **)v77 & 0x10) != 0) + 1) << 23);
          }
          if ( (a2 & 0x20) != 0 )
          {
            a4 -= v79;
            **(_DWORD **)v77 |= 0x4000000u;
          }
          else if ( (a2 & 0x10) != 0 )
          {
            a4 -= (unsigned int)v79 >> 1;
          }
          else
          {
            **(_DWORD **)v77 |= 0x2000000u;
          }
          if ( (a2 & 0x3C00) != 0 )
          {
            **(_DWORD **)v77 = ((a2 & 0x3C00) << 13) | **(_DWORD **)v77 & 0xF07FFFFF;
          }
          v62 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v77 + 16LL) + 40LL);
          if ( a6 )
          {
            if ( *(_DWORD *)(v62 + 236) != 1 )
            {
LABEL_64:
              FindBestPosOld(a3, a4, v81[0], v79, &rcDst, a2, (unsigned int ***)&v77, v61, pt);
              if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 && (**(_DWORD **)v77 & 0x1800000) != 0 )
              {
                **(_DWORD **)v77 ^= 0x1800000u;
              }
              if ( (**(_DWORD **)v77 & 0xF800000) != 0 && (a2 & 0x4000) == 0 )
              {
                **(_DWORD **)v77 |= 0x8000000u;
              }
              xxxPlayEventSound(5u);
              xxxSetWindowPos(
                (struct tagWND *)Window,
                0,
                0,
                ~(unsigned __int8)(*((_DWORD *)v9 + 2) >> 4) & 0x10 | 0x241);
              xxxWindowEvent(6u, (struct tagWND *)Window, -4, 0, 0);
              *((_DWORD *)v9 + 2) = (8 * v83) | v9[1] & 0xFFFFFFF7;
              v36 = xxxMNLoop((__int64 **)&v77, (__int64)v9, 0LL, 0);
              v35 = v80;
              if ( (v9[1] & 0x100) != 0 )
              {
                goto LABEL_28;
              }
              goto LABEL_24;
            }
          }
          else
          {
            if ( *(_DWORD *)(v62 + 236) != 1 )
            {
              rcDst = 0LL;
              **(_DWORD **)v77 &= ~0x80000000;
              goto LABEL_64;
            }
            rcSrc1 = (RECT)*GetMonitorRectForWindow(&v94, v59, (const struct tagWND *)Window);
            rcSrc2 = *GetMonitorMenuRectForWindow(&v95, (__int64)v84, (const struct tagWND *)Window);
            SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
            v61 = v84;
          }
          **(_DWORD **)v77 |= 0x80000000;
          goto LABEL_64;
        }
      }
    }
    else
    {
LABEL_20:
      LOBYTE(a2) = a2 | 0x80;
    }
    xxxWindowEvent(5u, (struct tagWND *)a5, 0, 0, 0);
    xxxMNReleaseCapture((__int64)v9);
    if ( (a2 & 0x80u) == 0 )
    {
      xxxSendTransformableMessageTimeout((struct tagWND *)a5, 0x212u, 0, 0, 0LL, 1, 1);
    }
    v35 = 1;
    v36 = 0;
LABEL_24:
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v34)
      && *(char *)(*(_QWORD *)(Window + 40) + 19LL) >= 0 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window);
    }
    if ( v9 )
    {
      xxxMNEndMenuState((__int64)v9);
    }
    xxxDeliverRestoreFocusMessage((struct tagWND *)a5, v37);
LABEL_28:
    if ( v35 )
    {
      v13 = v36;
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v82);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v38);
    v8 = v13;
    goto LABEL_31;
  }
LABEL_84:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v77, v27);
  return 0LL;
}
