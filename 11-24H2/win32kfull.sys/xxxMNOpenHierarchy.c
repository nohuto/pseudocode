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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int128 **v18; // r14
  __int128 *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // rbx
  struct tagWND *Window; // rsi
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // rcx
  _DWORD *v39; // rcx
  int *v40; // r8
  int v41; // eax
  __int64 v42; // rcx
  struct tagWND *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rax
  int v46; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // r10d
  int v51; // r15d
  int v52; // eax
  _DWORD *v53; // r9
  int v54; // edx
  LONG v55; // ecx
  __int64 *v56; // rax
  __int64 *v57; // rdx
  __int64 v58; // rdx
  LONG v59; // r8d
  LONG v60; // esi
  __int64 v61; // rcx
  LONG v62; // r14d
  unsigned int *v63; // rcx
  unsigned int v64; // eax
  __int64 *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v74; // rdx
  int v75; // [rsp+20h] [rbp-F0h]
  int **v76; // [rsp+90h] [rbp-80h] BYREF
  __int64 v77; // [rsp+98h] [rbp-78h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-68h] BYREF
  tagRECT v79; // [rsp+B0h] [rbp-60h] BYREF
  RECT rcSrc2; // [rsp+C0h] [rbp-50h] BYREF
  ULONG_PTR v81[2]; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-30h]
  tagRECT rcDst; // [rsp+E8h] [rbp-28h] BYREF
  ULONG_PTR v84[2]; // [rsp+F8h] [rbp-18h] BYREF
  __m128i v85; // [rsp+108h] [rbp-8h] BYREF
  ULONG_PTR BugCheckParameter3[4]; // [rsp+120h] [rbp+10h] BYREF
  _QWORD v87[2]; // [rsp+140h] [rbp+30h] BYREF
  _QWORD v88[2]; // [rsp+150h] [rbp+40h] BYREF
  _QWORD v89[2]; // [rsp+160h] [rbp+50h] BYREF
  _QWORD v90[2]; // [rsp+170h] [rbp+60h] BYREF
  __int128 v91; // [rsp+180h] [rbp+70h] BYREF
  __int64 v92; // [rsp+190h] [rbp+80h]
  __int64 v93; // [rsp+198h] [rbp+88h]
  __int128 v94; // [rsp+1C0h] [rbp+B0h]
  ULONG_PTR v95[2]; // [rsp+1F0h] [rbp+E0h] BYREF
  __int64 v96[2]; // [rsp+200h] [rbp+F0h] BYREF
  ULONG_PTR v97[2]; // [rsp+210h] [rbp+100h] BYREF
  ULONG_PTR v98[8]; // [rsp+220h] [rbp+110h] BYREF
  LONG right; // [rsp+270h] [rbp+160h] BYREF
  LONG v100; // [rsp+280h] [rbp+170h] BYREF
  int v101; // [rsp+288h] [rbp+178h]

  v2 = 0;
  v5 = 0LL;
  memset_0(&v91, 0, 0x70uLL);
  v8 = PtiCurrent(v7, v6);
  right = 0;
  LODWORD(v10) = 0;
  v76 = (int **)gSmartObjNullRef;
  LODWORD(v11) = 0;
  v100 = 0;
  v77 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v77;
  v81[0] = -1LL;
  v84[0] = -1LL;
  v12 = *a1;
  v81[1] = 0LL;
  v84[1] = 0LL;
  v101 = 0;
  v13 = *v12;
  v82 = 0LL;
  v78 = 0LL;
  if ( *(_DWORD *)(v13 + 80) != -1 )
  {
    v9 = **a1;
    if ( *(_DWORD *)(v9 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 40LL) + 44LL) )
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
        v14 = MNGetpItemFromIndex(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80));
        v16 = v14;
        if ( !v14 || !*(_QWORD *)(v14 + 16) )
        {
          goto LABEL_111;
        }
        if ( (*(_DWORD *)**a1 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            BugCheckParameter3,
            *(_QWORD *)(**a1 + 8));
          v82 = **(_QWORD **)(v16 + 16);
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x117u, 0, 0, 0LL, 1, 1);
          v101 = 1;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
          v2 = 0;
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
        {
          v5 = -1LL;
          goto LABEL_108;
        }
        v15 = **a1;
        if ( *(_DWORD *)(v15 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 40LL) + 44LL) )
        {
          v15 = *(_QWORD *)(**a1 + 40);
          v18 = (__int128 **)(*(_QWORD *)(v15 + 88) + 96LL * *(int *)(**a1 + 80));
          v19 = *v18;
          if ( (*((_DWORD *)*v18 + 1) & 3) == 0 )
          {
            v15 = (__int64)v18[2];
            if ( v15 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v15 + 40) + 44LL) )
              {
                v20 = v19[1];
                v91 = *v19;
                v21 = v19[4];
                v93 = *((_QWORD *)&v20 + 1);
                v94 = v21;
                v92 = v15;
                Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v84, v15);
                if ( *(_QWORD *)(**a1 + 8) )
                {
                  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v95, *(_QWORD *)(**a1 + 8));
                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2
                    || (v23 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL), (*(_BYTE *)(v23 + 288) & 0xF) == 3) )
                  {
                    v24 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 256LL));
                    v10 = GetMonitorRectForWindow(&v85, v24, *(const struct tagWND **)(**a1 + 16))->m128i_i64[0];
                    v11 = HIDWORD(v10);
                  }
                  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v23);
                  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
                  {
                    v27 = PsGetCurrentProcessWin32Process(v26);
                    v28 = v27;
                    if ( v27 )
                    {
                      v28 = -(__int64)(*(_QWORD *)v27 != 0LL) & v27;
                    }
                    if ( (unsigned int)IsImmersiveAppRestricted(v28) )
                    {
                      v2 = 1;
                    }
                  }
                  v29 = *(void **)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 32LL);
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(BugCheckParameter3, 0LL);
                  Window = (struct tagWND *)xxxCreateWindowEx(
                                              385,
                                              0x8000LL,
                                              0x8000LL,
                                              0LL,
                                              -2139095040,
                                              v10,
                                              v11,
                                              100,
                                              100,
                                              *(struct tagWND **)(**a1 + 8),
                                              (__int64 **)BugCheckParameter3,
                                              0LL,
                                              v29,
                                              0LL,
                                              0,
                                              0xA00u,
                                              v2,
                                              0LL);
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)BugCheckParameter3, v31);
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v95, v32);
                  if ( Window )
                  {
                    v34 = safe_cast_fnid_to_PMENUWND((__int64)Window);
                    if ( v34
                      && (SetOrClrWF(0, Window, 0x408u, 1),
                          SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v76, *(_QWORD *)(v34 + 8)),
                          *v76) )
                    {
                      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v79, *(_QWORD *)(**a1 + 64));
                      **v76 |= 0x10000u;
                      if ( **(_QWORD **)&v79.left )
                      {
                        *((_QWORD *)*v76 + 9) = *(_QWORD *)(**(_QWORD **)&v79.left + 72LL);
                        **v76 |= 0x20000000u;
                        *(_QWORD *)(**(_QWORD **)&v79.left + 72LL) = *v76;
                      }
                      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v79.left);
                      SetOrClrWF(
                        (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1,
                        Window,
                        0xA40u,
                        1);
                      v35 = (__int64)(*v76 + 2);
                      v87[1] = *(_QWORD *)(**a1 + 8);
                      v87[0] = v35;
                      HMAssignmentLock((__int64)v87, 0LL);
                      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v85, v92);
                      LockPopupMenu((__int64)&v76, (__int64 *)*v76 + 5, (__int64)&v85);
                      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v85.m128i_i64, v36);
                      v37 = *a1;
                      v88[1] = Window;
                      v88[0] = *v37 + 24;
                      HMAssignmentLock((__int64)v88, 0LL);
                      *(_DWORD *)(**a1 + 84) = *(_DWORD *)(**a1 + 80);
                      v38 = (__int64)(*v76 + 8);
                      v89[1] = *(_QWORD *)(**a1 + 16);
                      v89[0] = v38;
                      HMAssignmentLock((__int64)v89, 0LL);
                      *((_QWORD *)*v76 + 8) = *(_QWORD *)(**a1 + 64);
                      **v76 ^= (*(_DWORD *)**a1 ^ **v76) & 2;
                      v39 = (_DWORD *)**a1;
                      v40 = *v76;
                      v41 = **v76;
                      v101 = 0;
                      *v40 = v41 ^ (*v39 ^ v41) & 4;
                      **v76 ^= (*(_DWORD *)**a1 ^ **v76) & 0x800;
                      **v76 |= 0x200000u;
                      **v76 ^= (*(_DWORD *)**a1 ^ **v76) & 0x400000;
                      **v76 ^= (*(_DWORD *)**a1 ^ **v76) & 0x10;
                      **v76 = *(_DWORD *)**a1 ^ (**v76 ^ *(_DWORD *)**a1) & 0x7FFFFFFF;
                      v42 = *(_QWORD *)(*((_QWORD *)*v76 + 5) + 40LL);
                      if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
                      {
                        *(_DWORD *)(v42 + 40) |= 4u;
                      }
                      else
                      {
                        *(_DWORD *)(v42 + 40) &= ~4u;
                      }
                      **v76 &= ~0x1000u;
                      if ( (unsigned int)MNIsUAHMenu(*((struct tagMENU **)*v76 + 5))
                        && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)*v76 + 5) + 40LL) + 40LL) & 1) != 0 )
                      {
                        MNRefreshUAHCachedSizes(*((_QWORD *)*v76 + 5));
                      }
                      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v81, (__int64)Window);
                      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 464LL) + 808LL) & 0x100000) != 0
                        || (v43 = Window, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2)
                        && (_bittest((const signed __int32 *)(*(_QWORD *)(**a1 + 16) + 380LL), 0x14u)
                         || ((*(_DWORD *)**a1 & 2) != 0 || (*(_DWORD *)**a1 & 4) != 0)
                         && (v43 = Window, (*(_DWORD *)(*(_QWORD *)(**a1 + 16) + 380LL) & 0x80000) != 0)) )
                      {
                        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v85, *((_QWORD *)*v76 + 5));
                        v44 = 0LL;
                        v43 = Window;
                        while ( (unsigned int)v44 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v85.m128i_i64[0] + 40LL) + 44LL) )
                        {
                          if ( (**(_DWORD **)(96LL * (int)v44 + *(_QWORD *)(*(_QWORD *)v85.m128i_i64[0] + 88LL)) & 0x100) != 0
                            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v85.m128i_i64[0] + 88LL) + 96LL * (int)v44)
                                         + 96LL) == -1LL )
                          {
                            goto LABEL_55;
                          }
                          v44 = (unsigned int)(v44 + 1);
                        }
                        xxxEnableChildWindowDpiMessageX(Window);
LABEL_55:
                        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v85.m128i_i64, v44);
                      }
                      v45 = *((_QWORD *)v43 + 5);
                      v46 = *(_DWORD *)(v45 + 288) & 0xF;
                      if ( v46 == 3 )
                      {
                        WindowDpiLastNotify = (*(_DWORD *)(v45 + 288) >> 8) & 0x1FF;
                      }
                      else if ( (*(_DWORD *)(v45 + 232) & 0x400) != 0 )
                      {
                        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v43);
                      }
                      else if ( !v46
                             && (v48 = *(_QWORD *)(*((_QWORD *)Window + 2) + 496LL)) != 0
                             && (*(_DWORD *)(**(_QWORD **)(v48 + 8) + 64LL) & 1) != 0 )
                      {
                        WindowDpiLastNotify = 96;
                      }
                      else
                      {
                        WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 464LL) + 272LL);
                      }
                      if ( WindowDpiLastNotify != *(_WORD *)(*((_QWORD *)*v76 + 5) + 76LL) )
                      {
                        *(_WORD *)(*((_QWORD *)*v76 + 5) + 76LL) = WindowDpiLastNotify;
                        MNClearCachedPopupSizes(*((_QWORD **)*v76 + 5));
                      }
                      if ( (unsigned int)xxxSendTransformableMessageTimeout(v43, 0x1E2u, 0, 0, 0LL, 1, 1)
                        && *(_QWORD *)(**a1 + 40)
                        && MNIspItemValid(*(_QWORD *)(**a1 + 40), (__int64)v18) )
                      {
                        v51 = (unsigned __int16)v50 + 6;
                        *(_DWORD *)**a1 |= 0x20u;
                        v52 = xxxMNPositionHierarchy(
                                (_DWORD)a1,
                                (_DWORD)v18,
                                v51,
                                (unsigned int)HIWORD(v50) + 6,
                                (__int64)&right,
                                (__int64)&v100,
                                (__int64)&v78);
                        **v76 ^= (**v76 ^ (v52 << 23)) & 0xF800000;
                        if ( (*(_DWORD *)**a1 & 1) != 0 && _GetAsyncKeyState(1) < 0 )
                        {
                          v53 = (_DWORD *)*((_QWORD *)v43 + 5);
                          v79 = 0LL;
                          v54 = v53[23];
                          rcDst.right = v53[24] + right - v53[22];
                          v55 = v100 - v54 + v53[25];
                          rcDst.left = right;
                          rcDst.bottom = v55;
                          rcDst.top = v100;
                          v56 = *a1;
                          v57 = *a1;
                          rcSrc2.left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) + v94;
                          v58 = *v57;
                          v59 = DWORD1(v94) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v56 + 16) + 40LL) + 92LL);
                          rcSrc2.right = DWORD2(v94) + rcSrc2.left;
                          rcSrc2.top = v59;
                          rcSrc2.bottom = v59 + HIDWORD(v94);
                          SmartObjStackRefBase<tagPOPUPMENU>::Init(v96, v58);
                          MNGetPopupBoundsRect(v96, v78, &v79, 0);
                          if ( IntersectRect(&rcDst, &rcDst, &rcSrc2) )
                          {
                            v60 = v51
                                + v94
                                + DWORD2(v94)
                                + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                            if ( v60 > v79.right )
                            {
                              v60 = 0;
                            }
                            v61 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL);
                            v62 = v94 + *(_DWORD *)(v61 + 88) - v51;
                            if ( v62 < v79.left )
                            {
                              v62 = 0;
                            }
                            if ( (GetMenuRightAlignHint(v61) || (v91 & 0x2000) != 0) && v62 || !v60 )
                            {
                              right = v94 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - v51;
                              v63 = (unsigned int *)*v76;
                              v64 = **v76 & 0xF07FFFFF | 0x1000000;
                            }
                            else
                            {
                              right = v94 + DWORD2(v94) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              v63 = (unsigned int *)*v76;
                              v64 = **v76 & 0xF07FFFFF | 0x800000;
                            }
                            *v63 = v64;
                            if ( right <= v79.left )
                            {
                              right = rcSrc2.right;
                              **v76 = **v76 & 0xF07FFFFF | 0x1000000;
                            }
                          }
                        }
                        if ( (*(_DWORD *)**a1 & 1) != 0 )
                        {
                          if ( (*(_DWORD *)**a1 & 0x400) == 0 )
                          {
                            **v76 |= 0x8000000u;
                          }
                          if ( (*(_DWORD *)**a1 & 0x10) != 0 || (**v76 & 0xF800000) == 0x1000000 )
                          {
                            **v76 |= 0x10u;
                          }
                          *(_DWORD *)**a1 |= 0x400u;
                        }
                        else
                        {
                          **v76 |= 0x8000000u;
                          if ( (**v76 & 0xF800000) == 0x1000000 )
                          {
                            **v76 |= 0x10u;
                          }
                        }
                        v65 = *a1;
                        v90[1] = v43;
                        v90[0] = *(_QWORD *)(*v65 + 64) + 56LL;
                        HMAssignmentLock((__int64)v90, 0LL);
                        if ( *((_QWORD *)*v76 + 1) )
                        {
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                            v97,
                            *((_QWORD *)*v76 + 1));
                          xxxInternalUpdateWindow(*((struct tagWND **)*v76 + 1), 1LL);
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v68);
                        }
                        if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
                        {
                          v78 = *(_QWORD *)v43;
                          xxxUserModeCallback(100LL, (__int64)&v78, 8u, v67, v75);
                        }
                        xxxPlayEventSound(5LL, v66);
                        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
                        {
                          *(_DWORD *)(*((_QWORD *)v43 + 5) + 288LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16)
                                                                                            + 40LL)
                                                                                + 288LL);
                        }
                        xxxSetWindowPos(v43, 0, 0, ~(unsigned __int8)(*(_DWORD *)(a2 + 8) >> 4) & 0x10 | 0x241);
                        xxxInheritWindowMonitor(v43, *(struct tagWND **)(**a1 + 16), 1);
                        xxxWindowEvent(6u, v43, -4, 0, 0);
                        if ( *(_DWORD *)(a2 + 20) == 1 )
                        {
                          xxxSendTransformableMessageTimeout(v43, 0x1E5u, 0, 0, 0LL, 1, 1);
                        }
                        xxxInternalUpdateWindow(v43, 1LL);
                        v5 = (__int64)v43;
                        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v81, v69);
                        goto LABEL_33;
                      }
                      if ( Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v81, v49) )
                      {
                        xxxDestroyWindow((struct tagTHREADINFO **)v43, v70);
                      }
                      HMAssignmentUnlock(**a1 + 24);
                    }
                    else
                    {
                      xxxDestroyWindow((struct tagTHREADINFO **)Window, v33);
                    }
                  }
                  v5 = 0LL;
                }
                else
                {
                  v5 = 0LL;
                }
LABEL_33:
                Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v84, v22);
                goto LABEL_108;
              }
            }
          }
          v5 = 0LL;
        }
LABEL_108:
        if ( v101 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v98, *(_QWORD *)(**a1 + 8));
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x125u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v98, v71);
          }
        }
LABEL_111:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v84, v15);
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v81, v72);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v76);
        return v5;
      }
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v84, v9);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v81, v74);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v76);
  return 0LL;
}
