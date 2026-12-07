/*
 * XREFs of xxxMNOpenHierarchy
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     FindTimer
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     LockPopupMenu
 *     memset_0
 *     MNClearCachedPopupSizes
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     MNRefreshUAHCachedSizes
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNCloseHierarchy
 *     xxxPlayEventSound
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxMNOpenHierarchy(__int64 **a1, __int64 a2)
{
  char v2; // r15
  __int64 v5; // r14
  struct tagTHREADINFO *v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rsi
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int128 **v14; // r14
  __int128 *v15; // rcx
  __int64 v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  void *v26; // rbx
  struct tagWND *Window; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // rax
  __int64 v35; // rcx
  _DWORD *v36; // rcx
  _DWORD *v37; // r8
  int v38; // eax
  _DWORD *v39; // rdx
  __int64 v40; // rcx
  struct tagWND *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // r10d
  int v49; // r15d
  int v50; // eax
  _DWORD *v51; // r9
  int v52; // edx
  LONG v53; // ecx
  __int64 *v54; // rax
  __int64 *v55; // rdx
  __int64 v56; // rdx
  LONG v57; // r8d
  __int64 v58; // rdx
  LONG v59; // esi
  __int64 v60; // rcx
  LONG v61; // r14d
  _DWORD *v62; // rcx
  unsigned int v63; // eax
  __int64 *v64; // rax
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v73; // rdx
  int v74; // [rsp+20h] [rbp-F0h]
  __int64 *v75; // [rsp+90h] [rbp-80h] BYREF
  __int64 v76; // [rsp+98h] [rbp-78h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-68h] BYREF
  tagRECT v78; // [rsp+B0h] [rbp-60h] BYREF
  RECT rcSrc2; // [rsp+C0h] [rbp-50h] BYREF
  ULONG_PTR v80[2]; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-30h]
  tagRECT rcDst; // [rsp+E8h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-18h] BYREF
  __m128i v84; // [rsp+108h] [rbp-8h] BYREF
  ULONG_PTR v85[4]; // [rsp+120h] [rbp+10h] BYREF
  _QWORD v86[2]; // [rsp+140h] [rbp+30h] BYREF
  _QWORD v87[2]; // [rsp+150h] [rbp+40h] BYREF
  _QWORD v88[2]; // [rsp+160h] [rbp+50h] BYREF
  _QWORD v89[2]; // [rsp+170h] [rbp+60h] BYREF
  __int128 v90; // [rsp+180h] [rbp+70h] BYREF
  __int64 v91; // [rsp+190h] [rbp+80h]
  __int64 v92; // [rsp+198h] [rbp+88h]
  __int128 v93; // [rsp+1C0h] [rbp+B0h]
  ULONG_PTR v94[2]; // [rsp+1F0h] [rbp+E0h] BYREF
  __int64 v95[2]; // [rsp+200h] [rbp+F0h] BYREF
  ULONG_PTR v96[2]; // [rsp+210h] [rbp+100h] BYREF
  ULONG_PTR v97[8]; // [rsp+220h] [rbp+110h] BYREF
  LONG right; // [rsp+270h] [rbp+160h] BYREF
  LONG v99; // [rsp+280h] [rbp+170h] BYREF
  int v100; // [rsp+288h] [rbp+178h]

  v2 = 0;
  v5 = 0LL;
  memset_0(&v90, 0, 0x70uLL);
  v6 = PtiCurrent();
  right = 0;
  LODWORD(v7) = 0;
  v75 = (__int64 *)gSmartObjNullRef;
  LODWORD(v8) = 0;
  v99 = 0;
  v76 = *((_QWORD *)v6 + 221);
  *((_QWORD *)v6 + 221) = &v76;
  v80[0] = -1LL;
  BugCheckParameter3[0] = -1LL;
  v9 = *a1;
  v80[1] = 0LL;
  BugCheckParameter3[1] = 0LL;
  v100 = 0;
  v10 = *v9;
  v81 = 0LL;
  v77 = 0LL;
  if ( *(_DWORD *)(v10 + 80) != -1
    && *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
  {
    if ( (*(_DWORD *)**a1 & 0x20) == 0 )
    {
      goto LABEL_6;
    }
    if ( (*(_DWORD *)**a1 & 0x4000) != 0 )
    {
      xxxMNCloseHierarchy(**a1, a2);
LABEL_6:
      if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
        *(_DWORD *)**a1 &= ~0x2000u;
      }
      v11 = MNGetpItemFromIndex(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80));
      v12 = v11;
      if ( !v11 || !*(_QWORD *)(v11 + 16) )
      {
        goto LABEL_111;
      }
      if ( (*(_DWORD *)**a1 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v85, *(_QWORD *)(**a1 + 8));
        v81 = **(_QWORD **)(v12 + 16);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x117u, 0, 0, 0LL, 1, 1);
        v100 = 1;
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v85, v13);
        v2 = 0;
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        v5 = -1LL;
        goto LABEL_108;
      }
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v14 = (__int128 **)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL) + 96LL * *(int *)(**a1 + 80));
        v15 = *v14;
        if ( (*((_DWORD *)*v14 + 1) & 3) == 0 )
        {
          v16 = (__int64)v14[2];
          if ( v16 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL) )
            {
              v17 = v15[1];
              v90 = *v15;
              v18 = v15[4];
              v92 = *((_QWORD *)&v17 + 1);
              v93 = v18;
              v91 = v16;
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v16);
              if ( *(_QWORD *)(**a1 + 8) )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v94, *(_QWORD *)(**a1 + 8));
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2
                  || (v20 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL), (*(_BYTE *)(v20 + 288) & 0xF) == 3) )
                {
                  v21 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 256LL));
                  v7 = GetMonitorRectForWindow(&v84, v21, *(const struct tagWND **)(**a1 + 16))->m128i_i64[0];
                  v8 = HIDWORD(v7);
                }
                CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v20);
                if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
                {
                  v24 = PsGetCurrentProcessWin32Process(v23);
                  v25 = v24;
                  if ( v24 )
                  {
                    v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
                  }
                  if ( (unsigned int)IsImmersiveAppRestricted(v25) )
                  {
                    v2 = 1;
                  }
                }
                v26 = *(void **)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 32LL);
                SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v85, 0LL);
                Window = (struct tagWND *)xxxCreateWindowEx(
                                            385,
                                            0x8000LL,
                                            0x8000LL,
                                            0LL,
                                            -2139095040,
                                            v7,
                                            v8,
                                            100,
                                            100,
                                            *(struct tagWND **)(**a1 + 8),
                                            (__int64 **)v85,
                                            0LL,
                                            v26,
                                            0LL,
                                            0,
                                            0xA00u,
                                            v2,
                                            0LL);
                SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v85, v28);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v94, v29);
                if ( Window )
                {
                  v30 = safe_cast_fnid_to_PMENUWND((__int64)Window);
                  if ( v30
                    && (SetOrClrWF(0, Window, 0x408u, 1),
                        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v75, *(_QWORD *)(v30 + 8)),
                        *v75) )
                  {
                    SmartObjStackRefBase<tagPOPUPMENU>::Init(&v78, *(_QWORD *)(**a1 + 64));
                    *(_DWORD *)*v75 |= 0x10000u;
                    if ( **(_QWORD **)&v78.left )
                    {
                      *(_QWORD *)(*v75 + 72) = *(_QWORD *)(**(_QWORD **)&v78.left + 72LL);
                      *(_DWORD *)*v75 |= 0x20000000u;
                      v31 = *v75;
                      *(_QWORD *)(**(_QWORD **)&v78.left + 72LL) = *v75;
                    }
                    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v78.left, v31);
                    SetOrClrWF(
                      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1,
                      Window,
                      0xA40u,
                      1);
                    v32 = *v75 + 8;
                    v86[1] = *(_QWORD *)(**a1 + 8);
                    v86[0] = v32;
                    HMAssignmentLock((__int64)v86, 0LL);
                    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v84, v91);
                    LockPopupMenu((__int64)&v75, (__int64 *)(*v75 + 40), (__int64)&v84);
                    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v84.m128i_i64, v33);
                    v34 = *a1;
                    v87[1] = Window;
                    v87[0] = *v34 + 24;
                    HMAssignmentLock((__int64)v87, 0LL);
                    *(_DWORD *)(**a1 + 84) = *(_DWORD *)(**a1 + 80);
                    v35 = *v75 + 32;
                    v88[1] = *(_QWORD *)(**a1 + 16);
                    v88[0] = v35;
                    HMAssignmentLock((__int64)v88, 0LL);
                    *(_QWORD *)(*v75 + 64) = *(_QWORD *)(**a1 + 64);
                    *(_DWORD *)*v75 ^= (*(_DWORD *)**a1 ^ *(_DWORD *)*v75) & 2;
                    v36 = (_DWORD *)**a1;
                    v37 = (_DWORD *)*v75;
                    v38 = *(_DWORD *)*v75;
                    v100 = 0;
                    *v37 = v38 ^ (*v36 ^ v38) & 4;
                    *(_DWORD *)*v75 ^= (*(_DWORD *)**a1 ^ *(_DWORD *)*v75) & 0x800;
                    *(_DWORD *)*v75 |= 0x200000u;
                    *(_DWORD *)*v75 ^= (*(_DWORD *)**a1 ^ *(_DWORD *)*v75) & 0x400000;
                    *(_DWORD *)*v75 ^= (*(_DWORD *)**a1 ^ *(_DWORD *)*v75) & 0x10;
                    v39 = (_DWORD *)*v75;
                    *(_DWORD *)*v75 = *(_DWORD *)**a1 ^ (*(_DWORD *)*v75 ^ *(_DWORD *)**a1) & 0x7FFFFFFF;
                    v40 = *(_QWORD *)(*(_QWORD *)(*v75 + 40) + 40LL);
                    if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
                    {
                      *(_DWORD *)(v40 + 40) |= 4u;
                    }
                    else
                    {
                      *(_DWORD *)(v40 + 40) &= ~4u;
                    }
                    *(_DWORD *)*v75 &= ~0x1000u;
                    if ( (unsigned int)MNIsUAHMenu(*(struct tagMENU **)(*v75 + 40), (__int64)v39)
                      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v75 + 40) + 40LL) + 40LL) & 1) != 0 )
                    {
                      MNRefreshUAHCachedSizes(*(_QWORD *)(*v75 + 40));
                    }
                    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v80, (__int64)Window);
                    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 464LL) + 808LL) & 0x100000) != 0
                      || (v41 = Window, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2)
                      && (_bittest((const signed __int32 *)(*(_QWORD *)(**a1 + 16) + 380LL), 0x14u)
                       || ((*(_DWORD *)**a1 & 2) != 0 || (*(_DWORD *)**a1 & 4) != 0)
                       && (v41 = Window, (*(_DWORD *)(*(_QWORD *)(**a1 + 16) + 380LL) & 0x80000) != 0)) )
                    {
                      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v84, *(_QWORD *)(*v75 + 40));
                      v42 = 0LL;
                      v41 = Window;
                      while ( (unsigned int)v42 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v84.m128i_i64[0] + 40LL) + 44LL) )
                      {
                        if ( (**(_DWORD **)(96LL * (int)v42 + *(_QWORD *)(*(_QWORD *)v84.m128i_i64[0] + 88LL)) & 0x100) != 0
                          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v84.m128i_i64[0] + 88LL) + 96LL * (int)v42)
                                       + 96LL) == -1LL )
                        {
                          goto LABEL_55;
                        }
                        v42 = (unsigned int)(v42 + 1);
                      }
                      xxxEnableChildWindowDpiMessageX(Window);
LABEL_55:
                      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v84.m128i_i64, v42);
                    }
                    v43 = *((_QWORD *)v41 + 5);
                    v44 = *(_DWORD *)(v43 + 288) & 0xF;
                    if ( v44 == 3 )
                    {
                      WindowDpiLastNotify = (*(_DWORD *)(v43 + 288) >> 8) & 0x1FF;
                    }
                    else if ( (*(_DWORD *)(v43 + 232) & 0x400) != 0 )
                    {
                      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v41);
                    }
                    else if ( !v44
                           && (v46 = *(_QWORD *)(*((_QWORD *)Window + 2) + 496LL)) != 0
                           && (*(_DWORD *)(**(_QWORD **)(v46 + 8) + 64LL) & 1) != 0 )
                    {
                      WindowDpiLastNotify = 96;
                    }
                    else
                    {
                      WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 464LL) + 272LL);
                    }
                    if ( WindowDpiLastNotify != *(_WORD *)(*(_QWORD *)(*v75 + 40) + 76LL) )
                    {
                      *(_WORD *)(*(_QWORD *)(*v75 + 40) + 76LL) = WindowDpiLastNotify;
                      MNClearCachedPopupSizes(*(_QWORD **)(*v75 + 40));
                    }
                    if ( (unsigned int)xxxSendTransformableMessageTimeout(v41, 0x1E2u, 0, 0, 0LL, 1, 1)
                      && *(_QWORD *)(**a1 + 40)
                      && MNIspItemValid(*(_QWORD *)(**a1 + 40), (__int64)v14) )
                    {
                      v49 = (unsigned __int16)v48 + 6;
                      *(_DWORD *)**a1 |= 0x20u;
                      v50 = xxxMNPositionHierarchy(
                              a1,
                              (__int64)v14,
                              v49,
                              (unsigned int)HIWORD(v48) + 6,
                              &right,
                              &v99,
                              (__int64)&v77);
                      *(_DWORD *)*v75 ^= (*(_DWORD *)*v75 ^ (v50 << 23)) & 0xF800000;
                      if ( (*(_DWORD *)**a1 & 1) != 0 && _GetAsyncKeyState(1) < 0 )
                      {
                        v51 = (_DWORD *)*((_QWORD *)v41 + 5);
                        v78 = 0LL;
                        v52 = v51[23];
                        rcDst.right = v51[24] + right - v51[22];
                        v53 = v99 - v52 + v51[25];
                        rcDst.left = right;
                        rcDst.bottom = v53;
                        rcDst.top = v99;
                        v54 = *a1;
                        v55 = *a1;
                        rcSrc2.left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) + v93;
                        v56 = *v55;
                        v57 = DWORD1(v93) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v54 + 16) + 40LL) + 92LL);
                        rcSrc2.right = DWORD2(v93) + rcSrc2.left;
                        rcSrc2.top = v57;
                        rcSrc2.bottom = v57 + HIDWORD(v93);
                        SmartObjStackRefBase<tagPOPUPMENU>::Init(v95, v56);
                        MNGetPopupBoundsRect(v95, v77, &v78, 0);
                        if ( IntersectRect(&rcDst, &rcDst, &rcSrc2) )
                        {
                          v59 = v49 + v93 + DWORD2(v93) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                          if ( v59 > v78.right )
                          {
                            v59 = 0;
                          }
                          v60 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL);
                          v61 = v93 + *(_DWORD *)(v60 + 88) - v49;
                          if ( v61 < v78.left )
                          {
                            v61 = 0;
                          }
                          if ( (GetMenuRightAlignHint(v60, v58) || (v90 & 0x2000) != 0) && v61 || !v59 )
                          {
                            right = v93 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - v49;
                            v62 = (_DWORD *)*v75;
                            v63 = *(_DWORD *)*v75 & 0xF07FFFFF | 0x1000000;
                          }
                          else
                          {
                            right = v93 + DWORD2(v93) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                            v62 = (_DWORD *)*v75;
                            v63 = *(_DWORD *)*v75 & 0xF07FFFFF | 0x800000;
                          }
                          *v62 = v63;
                          if ( right <= v78.left )
                          {
                            right = rcSrc2.right;
                            *(_DWORD *)*v75 = *(_DWORD *)*v75 & 0xF07FFFFF | 0x1000000;
                          }
                        }
                      }
                      if ( (*(_DWORD *)**a1 & 1) != 0 )
                      {
                        if ( (*(_DWORD *)**a1 & 0x400) == 0 )
                        {
                          *(_DWORD *)*v75 |= 0x8000000u;
                        }
                        if ( (*(_DWORD *)**a1 & 0x10) != 0 || (*(_DWORD *)*v75 & 0xF800000) == 0x1000000 )
                        {
                          *(_DWORD *)*v75 |= 0x10u;
                        }
                        *(_DWORD *)**a1 |= 0x400u;
                      }
                      else
                      {
                        *(_DWORD *)*v75 |= 0x8000000u;
                        if ( (*(_DWORD *)*v75 & 0xF800000) == 0x1000000 )
                        {
                          *(_DWORD *)*v75 |= 0x10u;
                        }
                      }
                      v64 = *a1;
                      v89[1] = v41;
                      v89[0] = *(_QWORD *)(*v64 + 64) + 56LL;
                      HMAssignmentLock((__int64)v89, 0LL);
                      if ( *(_QWORD *)(*v75 + 8) )
                      {
                        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v96, *(_QWORD *)(*v75 + 8));
                        xxxInternalUpdateWindow(*(struct tagWND **)(*v75 + 8), 1LL);
                        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v96, v66);
                      }
                      if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
                      {
                        v77 = *(_QWORD *)v41;
                        xxxUserModeCallback(100LL, (__int64)&v77, 8u, v65, v74);
                      }
                      xxxPlayEventSound(5u);
                      if ( (W32GetCurrentThreadDpiAwarenessContext(v68, v67) & 0xF) == 2 )
                      {
                        *(_DWORD *)(*((_QWORD *)v41 + 5) + 288LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL)
                                                                              + 288LL);
                      }
                      xxxSetWindowPos(
                        v41,
                        ((*(_DWORD *)(a2 + 8) & 0x100) != 0) - 1LL,
                        right,
                        v99,
                        0,
                        0,
                        ~(unsigned __int8)(*(_DWORD *)(a2 + 8) >> 4) & 0x10 | 0x241);
                      xxxInheritWindowMonitor(v41, *(struct tagWND **)(**a1 + 16), 1);
                      xxxWindowEvent(6u, v41, -4, 0, 0);
                      if ( *(_DWORD *)(a2 + 20) == 1 )
                      {
                        xxxSendTransformableMessageTimeout(v41, 0x1E5u, 0, 0, 0LL, 1, 1);
                      }
                      xxxInternalUpdateWindow(v41, 1LL);
                      v5 = (__int64)v41;
                      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v80, v69);
                      goto LABEL_33;
                    }
                    if ( Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v80, v47) )
                    {
                      xxxDestroyWindow((struct tagTHREADINFO **)v41);
                    }
                    HMAssignmentUnlock(**a1 + 24);
                  }
                  else
                  {
                    xxxDestroyWindow((struct tagTHREADINFO **)Window);
                  }
                }
                v5 = 0LL;
              }
              else
              {
                v5 = 0LL;
              }
LABEL_33:
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
              goto LABEL_108;
            }
          }
        }
        v5 = 0LL;
      }
LABEL_108:
      if ( v100 )
      {
        if ( *(_QWORD *)(**a1 + 8) )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v97, *(_QWORD *)(**a1 + 8));
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x125u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v70);
        }
      }
LABEL_111:
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v80);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v75, v71);
      return v5;
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v80);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v75, v73);
  return 0LL;
}
