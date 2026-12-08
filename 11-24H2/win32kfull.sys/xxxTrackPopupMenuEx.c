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
  unsigned __int64 ***v25; // rbx
  unsigned __int64 **v26; // rax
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
  int BestPosOld; // ebx
  struct tagWND *TopLevelHostForComponent; // rbx
  unsigned int i; // edx
  __int64 v61; // rax
  int v62; // ecx
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  int v67; // eax
  char v68; // al
  __int64 v69; // rdx
  __int64 v70; // rax
  unsigned __int64 *v71; // rcx
  int v72; // [rsp+20h] [rbp-F0h]
  __int64 v73; // [rsp+90h] [rbp-80h] BYREF
  __int64 v74; // [rsp+98h] [rbp-78h] BYREF
  int v75; // [rsp+A0h] [rbp-70h]
  int v76; // [rsp+A4h] [rbp-6Ch]
  int v77[2]; // [rsp+A8h] [rbp-68h]
  int v78[2]; // [rsp+B0h] [rbp-60h] BYREF
  int v79; // [rsp+B8h] [rbp-58h]
  struct tagMONITOR *v80; // [rsp+C0h] [rbp-50h]
  unsigned __int64 v81; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-40h] BYREF
  POINT v83; // [rsp+D8h] [rbp-38h]
  tagRECT rcDst; // [rsp+E0h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+F0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+100h] [rbp-10h] BYREF
  _QWORD v87[2]; // [rsp+110h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v89[3]; // [rsp+130h] [rbp+20h] BYREF
  __m128i v90; // [rsp+148h] [rbp+38h] BYREF
  struct tagRECT v91; // [rsp+158h] [rbp+48h] BYREF

  v6 = a2;
  v7 = PtiCurrent(a1, a2);
  v9 = 0;
  v73 = gSmartObjNullRef;
  v83 = 0LL;
  v10 = 0LL;
  v74 = *((_QWORD *)v7 + 221);
  *((_QWORD *)v7 + 221) = &v74;
  v78[0] = 0;
  v75 = 0;
  rcDst = 0LL;
  if ( a6 )
  {
    if ( *(_DWORD *)a6 != 20 )
    {
      goto LABEL_81;
    }
    rcDst = *(tagRECT *)(a6 + 4);
  }
  v11 = PtiCurrent((__int64)&v74, v8);
  v12 = v11;
  v80 = v11;
  if ( v11 != *(struct tagTHREADINFO **)(a5 + 16) )
  {
LABEL_81:
    v62 = 87;
    goto LABEL_83;
  }
  v13 = *((_QWORD *)v11 + 82);
  v14 = 1;
  if ( v13 )
  {
    if ( (v6 & 1) != 0 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v73, *(_QWORD *)v13);
      v63 = *(_QWORD *)(*(_QWORD *)v73 + 8LL);
      if ( (*(_DWORD *)(v13 + 8) & 4) == 0
        || (**(_DWORD **)v73 & 0x8000) != 0
        || !v63
        || v63 != a5
        || *(_QWORD *)(v13 + 32) != *(_QWORD *)(v63 + 16) )
      {
        goto LABEL_84;
      }
      MNAnimate(v13, 0);
      v64 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v73 + 56LL));
      if ( v64 )
      {
        v65 = *(_QWORD *)(v64 + 8);
      }
      else
      {
        v65 = 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v73, v65);
      if ( *(_QWORD *)v73 && (**(_DWORD **)v73 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(*(_QWORD *)v73 + 16LL), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v73 &= ~0x2000u;
      }
      if ( (*(_DWORD *)(v13 + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)v12 + 59) + 500LL) &= ~0x100000u;
      }
      goto LABEL_4;
    }
    v62 = 1446;
LABEL_83:
    UserSetLastError(v62);
    goto LABEL_84;
  }
LABEL_4:
  v76 = v6 & 2;
  if ( (v6 & 2) != 0 )
  {
    v79 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    v79 = _GetKeyState(1) < 0;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3 )
  {
    *(_QWORD *)v78 = __PAIR64__(a4, a3);
    v15 = *(_QWORD *)(MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0) + 40);
    v78[0] = *(_DWORD *)(v15 + 28);
    v75 = *(_DWORD *)(v15 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_10;
  }
  v66 = PsGetCurrentProcessWin32Process(v17);
  if ( v66 )
  {
    v66 &= -(__int64)(*(_QWORD *)v66 != 0LL);
  }
  v67 = IsImmersiveAppRestricted(v66);
  v77[0] = 1;
  if ( !v67 )
  {
LABEL_10:
    v77[0] = 0;
  }
  v18 = *(_QWORD *)(a5 + 40);
  v19 = *(_DWORD *)(v18 + 236);
  v20 = *(void **)(v18 + 32);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v89, 0LL);
  Window = xxxCreateWindowEx(
             385,
             0x8000LL,
             0x8000LL,
             0LL,
             -2139095040,
             v78[0],
             v75,
             100,
             100,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64 **)v89,
             0LL,
             v20,
             0LL,
             v19,
             0xA00u,
             v77[0],
             0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v89, v22);
  if ( Window )
  {
    *(_QWORD *)v77 = safe_cast_fnid_to_PMENUWND(Window);
    if ( !*(_QWORD *)v77 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window, v23);
LABEL_31:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v73);
      return v9;
    }
    v24 = (__int64)v80;
    Win32HM_LockIntoThread<0>((__int64)v80, Window, BugCheckParameter3);
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v24 + 464) + 808LL) & 0x100000) != 0
        || ((v6 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v68 = IsChildWindowDpiMessageEnabledX((struct tagWND *)a5))
           : (v68 = IsWindowBroadcastingDpiToChildrenX((struct tagWND *)a5)))
          : (v68 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v68) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v25 = (unsigned __int64 ***)a1;
    }
    else
    {
      v25 = (unsigned __int64 ***)a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (struct tagWND *)a5, 0);
      }
    }
    v26 = *v25;
    *(_QWORD *)v78 = 0LL;
    if ( (*(_DWORD *)((*v26)[5] + 40) & 0x40000000) == 0 )
    {
      TopLevelHostForComponent = (struct tagWND *)Window;
      if ( (!(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)Window)
         || (TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)Window)) != 0LL)
        && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0
        && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a5, 0) )
      {
        zzzSetWindowCompositionCloak((const struct tagWND *)Window, 0);
      }
      v25 = (unsigned __int64 ***)a1;
    }
    if ( (((v6 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v73, *(_QWORD *)(*(_QWORD *)v77 + 8LL));
    if ( !*(_QWORD *)v73 )
    {
      goto LABEL_20;
    }
    v87[1] = a5;
    v87[0] = *(_QWORD *)v73 + 8LL;
    HMAssignmentLock((__int64)v87, 0LL);
    LockPopupMenu((__int64)&v73, (__int64 *)(*(_QWORD *)v73 + 40LL), (__int64)v25);
    *(_QWORD *)&rcSrc1.right = Window;
    *(_QWORD *)&rcSrc1.left = *(_QWORD *)v73 + 56LL;
    HMAssignmentLock((__int64)&rcSrc1, 0LL);
    v36 = PtiCurrent(v35, v34);
    v81 = gSmartObjNullRef;
    v82 = *((_QWORD *)v36 + 221);
    *((_QWORD *)v36 + 221) = &v82;
    **(_DWORD **)v73 |= 0x10000u;
    if ( *(_QWORD *)v81 )
    {
      *(_QWORD *)(*(_QWORD *)v73 + 72LL) = *(_QWORD *)(*(_QWORD *)v81 + 72LL);
      **(_DWORD **)v73 |= 0x20000000u;
      *(_QWORD *)(*(_QWORD *)v81 + 72LL) = *(_QWORD *)v73;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v81);
    *(_QWORD *)(*(_QWORD *)v73 + 64LL) = *(_QWORD *)v73;
    **(_DWORD **)v73 |= 8u;
    v37 = *(unsigned int **)v73;
    v38 = (v79 << 9) | **(_DWORD **)v73 & 0xFFFFFDFF;
    v39 = v76 != 0;
    v76 = -v76;
    *v37 = v38;
    v40 = **(_DWORD **)v73 & 0xFFFFFFBF | (v39 ? 0x40 : 0);
    **(_DWORD **)v73 = v40;
    if ( GetMenuRightAlignHint(v40) || (*(_DWORD *)((**v25)[5] + 40) & 0x20) != 0 )
    {
      **(_DWORD **)v73 |= 0x10u;
    }
    **(_DWORD **)v73 = **(_DWORD **)v73 & 0xFFFFF7FF | (16 * (v6 & 0x80));
    v76 = v6 & 0x100;
    if ( (v6 & 0x100) != 0 )
    {
      **(_DWORD **)v73 |= 0x100u;
    }
    v41 = *(unsigned int **)v73;
    *v41 = **(_DWORD **)v73 & 0xFFFFFFFB | (v6 >> 7) & 4;
    v10 = MNAllocMenuState((_QWORD **)&v73, (__int64)v41);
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
      *(_QWORD *)v78 = v44;
      if ( (**(_DWORD **)v73 & 0x800) == 0 )
      {
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a5,
          529LL,
          ((unsigned __int64)(unsigned int)~**(_DWORD **)v73 >> 2) & 1,
          0LL,
          0,
          0,
          0LL,
          1u,
          1);
      }
      if ( xxxMNStartMenu((__int64)&v73, (__int64)v10, -1) )
      {
        if ( (v10[1] & 0x400) != 0 )
        {
          v81 = *(_QWORD *)Window;
          xxxUserModeCallback(100LL, (__int64)&v81, 8u, v45, v72);
        }
        if ( (**(_DWORD **)v73 & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v73 + 8LL) )
        {
          Win32HM_LockIntoThread<0>((__int64)v80, *(_QWORD *)(*(_QWORD *)v73 + 8LL), &rcSrc2);
          xxxSendTransformableMessageTimeout(
            *(const struct tagTHREADINFO ***)(*(_QWORD *)v73 + 8LL),
            279LL,
            ***v25,
            (ULONG_PTR *)((unsigned __int64)(**(_DWORD **)v73 & 4) << 14),
            0,
            0,
            0LL,
            1u,
            1);
          **(_DWORD **)v73 |= 0x200000u;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rcSrc2, v69);
        }
        if ( (*(_DWORD *)(Window + 380) & 0x100000) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)((**v25)[5] + 44); ++i )
          {
            if ( (**(_DWORD **)(96LL * (int)i + (**v25)[11]) & 0x100) != 0
              || *(_QWORD *)(*(_QWORD *)((**v25)[11] + 96LL * (int)i) + 96LL) == -1LL )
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
               && (v70 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v70 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 464LL) + 272LL);
        }
        if ( WindowDpiLastNotify != *((_WORD *)**v25 + 38) )
        {
          *((_WORD *)**v25 + 38) = WindowDpiLastNotify;
          v71 = (unsigned __int64 *)v25[2];
          if ( !v71 )
          {
            v71 = **v25;
          }
          MNClearCachedPopupSizes(v71);
        }
        v81 = xxxSendTransformableMessageTimeout(
                (const struct tagTHREADINFO **)Window,
                482LL,
                1uLL,
                0LL,
                0,
                0,
                0LL,
                1u,
                1);
        if ( (_DWORD)v81 )
        {
          UserSessionState = W32GetUserSessionState(v49);
          if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3056)) == 1
            || (v61 = W32GetUserSessionState(v51),
                (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v61 + 3056)) == 4) )
          {
            *((_DWORD *)v10 + 2) |= 0x20u;
            *(_DWORD *)((**v25)[5] + 40) |= 4u;
          }
          else
          {
            *(_DWORD *)((**v25)[5] + 40) &= ~4u;
          }
          v77[0] = (unsigned __int16)v81 + 6;
          v75 = WORD1(v81) + 6;
          v83 = (POINT)__PAIR64__(a4, a3);
          pt = (POINT)__PAIR64__(a4, a3);
          v53 = MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0);
          v54 = *(_QWORD *)(a5 + 40);
          v55 = (struct tagMONITOR *)v53;
          v80 = (struct tagMONITOR *)v53;
          if ( (*(_BYTE *)(v54 + 26) & 0x40) != 0 && (v6 & 4) == 0 )
          {
            v6 ^= 8u;
          }
          if ( (v6 & 8) != 0 )
          {
            a3 -= v77[0];
            **(_DWORD **)v73 = **(_DWORD **)v73 & 0xF07FFFFF | 0x1000000;
          }
          else if ( (v6 & 4) != 0 )
          {
            a3 -= (unsigned int)v77[0] >> 1;
          }
          else
          {
            **(_DWORD **)v73 = **(_DWORD **)v73 & 0xF07FFFFF | ((((**(_DWORD **)v73 & 0x10) != 0) + 1) << 23);
          }
          if ( (v6 & 0x20) != 0 )
          {
            a4 -= v75;
            **(_DWORD **)v73 |= 0x4000000u;
          }
          else if ( (v6 & 0x10) != 0 )
          {
            a4 -= (unsigned int)v75 >> 1;
          }
          else
          {
            **(_DWORD **)v73 |= 0x2000000u;
          }
          if ( (v6 & 0x3C00) != 0 )
          {
            **(_DWORD **)v73 = ((v6 & 0x3C00) << 13) | **(_DWORD **)v73 & 0xF07FFFFF;
          }
          v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v73 + 16LL) + 40LL);
          if ( a6 )
          {
            if ( *(_DWORD *)(v56 + 236) != 1 )
            {
LABEL_64:
              BestPosOld = FindBestPosOld(a3, a4, v77[0], v75, &rcDst, v6, (unsigned int ***)&v73, v55, pt);
              if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 )
              {
                v57 = *(_QWORD *)v73;
                if ( (**(_DWORD **)v73 & 0x1800000) != 0 )
                {
                  v57 = *(_QWORD *)v73;
                  **(_DWORD **)v73 ^= 0x1800000u;
                }
              }
              if ( (**(_DWORD **)v73 & 0xF800000) != 0 && (v6 & 0x4000) == 0 )
              {
                **(_DWORD **)v73 |= 0x8000000u;
              }
              xxxPlayEventSound(5LL, v57);
              xxxSetWindowPos(
                (struct tagWND *)Window,
                ((v10[1] & 0x100) != 0) - 1LL,
                (__int16)BestPosOld,
                SHIWORD(BestPosOld),
                0,
                0,
                ~(unsigned __int8)(*((_DWORD *)v10 + 2) >> 4) & 0x10 | 0x241);
              xxxWindowEvent(6u, (struct tagWND *)Window, -4, 0, 0);
              *((_DWORD *)v10 + 2) = (8 * v79) | v10[1] & 0xFFFFFFF7;
              v30 = xxxMNLoop((__int64 **)&v73, (__int64)v10, 0LL, 0);
              v29 = v76;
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
              **(_DWORD **)v73 &= ~0x80000000;
              goto LABEL_64;
            }
            rcSrc1 = (RECT)*GetMonitorRectForWindow(&v90, v53, (const struct tagWND *)Window);
            rcSrc2 = *GetMonitorMenuRectForWindow(&v91, (__int64)v80, (const struct tagWND *)Window);
            SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
            v55 = v80;
          }
          **(_DWORD **)v73 |= 0x80000000;
          goto LABEL_64;
        }
      }
    }
    else
    {
LABEL_20:
      v6 |= 0x80u;
    }
    xxxWindowEvent(5u, (struct tagWND *)a5, 0, 0, 0);
    xxxMNReleaseCapture((__int64)v10, v27);
    if ( (v6 & 0x80u) == 0 )
    {
      xxxSendTransformableMessageTimeout(
        (const struct tagTHREADINFO **)a5,
        530LL,
        ((unsigned __int64)~v6 >> 9) & 1,
        0LL,
        0,
        0,
        0LL,
        1u,
        1);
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
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v78, v28);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v32);
    v9 = v14;
    goto LABEL_31;
  }
LABEL_84:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v73);
  return 0LL;
}
