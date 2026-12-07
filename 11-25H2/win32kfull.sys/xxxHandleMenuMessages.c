/*
 * XREFs of xxxHandleMenuMessages
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMNLoop
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNRemoveMessage@@YAHII@Z
 *     __security_check_cookie
 *     _PostMessage
 *     GetMenuStateWindow
 *     IsMFMWFPWindow
 *     IsPointerPrimary
 *     LockMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     UnlockMFMWFPWindow
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNDoubleClick
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendTransformableMessageTimeout
 *     xxxTranslateMessage
 */

__int64 __fastcall xxxHandleMenuMessages(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v3; // rax
  unsigned int v4; // edi
  __int64 v8; // r12
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned __int16 v22; // bx
  struct tagTHREADINFO *v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  LONG v29; // r8d
  __int64 v30; // r12
  int v31; // eax
  bool v32; // zf
  int v33; // edx
  int v34; // eax
  LONG x; // r8d
  struct tagWND *v36; // r15
  int v37; // eax
  int v38; // r12d
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // rdx
  int v47; // eax
  __int64 MenuStateWindow; // rax
  struct tagWND *v49; // r15
  int v50; // eax
  __int64 v51; // rdx
  unsigned int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // eax
  struct tagWND *v58; // rcx
  unsigned int v59; // [rsp+58h] [rbp-19h] BYREF
  RECT rc; // [rsp+60h] [rbp-11h] BYREF
  POINT pt; // [rsp+70h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp+7h] BYREF
  ULONG_PTR v63[2]; // [rsp+88h] [rbp+17h] BYREF

  v3 = *a3;
  v4 = 0;
  BugCheckParameter3[1] = 0LL;
  v59 = 0;
  BugCheckParameter3[0] = -1LL;
  if ( !*(_QWORD *)(*v3 + 40) )
  {
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(_DWORD *)(a1 + 8);
  v10 = *(_DWORD *)(a1 + 16);
  pt = (POINT)v8;
  if ( v9 > 0x105 )
  {
    v11 = 515LL;
    if ( v9 > 0x203 )
    {
      v18 = v9 - 516;
      if ( !v18 )
      {
        goto LABEL_130;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 60;
          if ( !v21 || v21 == 4 )
          {
            v22 = *(_WORD *)(a1 + 16);
            v23 = PtiCurrent();
            if ( (unsigned int)IsPointerPrimary((__int64)v23, v22) )
            {
              if ( !xxxMNFindWindowFromPoint(a3, &v59, v8) )
              {
                xxxMNCancel(a2, 0, 0, 0LL);
              }
            }
          }
          goto LABEL_14;
        }
LABEL_42:
        *(_DWORD *)(a2 + 20) = -1;
        AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
        if ( xxxMNFindWindowFromPoint(a3, &v59, pt.x) )
        {
          v32 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_44:
          if ( !v32 )
          {
            goto LABEL_32;
          }
          v33 = 0;
LABEL_46:
          xxxMNRemoveMessage(*(_DWORD *)(a1 + 8), v33);
          goto LABEL_32;
        }
        goto LABEL_76;
      }
      goto LABEL_108;
    }
    if ( v9 == 515 )
    {
      goto LABEL_99;
    }
    v39 = v9 - 262;
    if ( v39 )
    {
      v40 = v39 - 18;
      if ( !v40 )
      {
        goto LABEL_32;
      }
      v41 = v40 - 232;
      if ( !v41 )
      {
LABEL_7:
        v13 = *(_DWORD *)(a2 + 8);
        if ( (v13 & 0x400) != 0 && (v13 & 8) != 0 && (v13 & 0x80u) == 0 && (v13 & 0x40) == 0 )
        {
          if ( *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
            *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
            v44 = *(_QWORD *)(W32GetUserSessionState(v11, -1LL) + 21056);
            v45 = *(_DWORD *)(v44 + 2172);
            rc.top -= v45;
            rc.bottom += v45;
            v47 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v46) + 21056) + 2168LL);
            rc.left -= v47;
            rc.right += v47;
            pt.x = (__int16)v8;
            pt.y = SWORD1(v8);
            if ( !PtInRect(&rc, pt) )
            {
              MenuStateWindow = GetMenuStateWindow((_QWORD *)a2);
              if ( MenuStateWindow )
              {
                *(_DWORD *)(a2 + 8) |= 0x80u;
                PostMessage(MenuStateWindow, 500LL, 0LL, 0LL);
              }
            }
          }
        }
        xxxMNMouseMove(a3, a2, v8);
        v4 = 1;
        goto LABEL_9;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        goto LABEL_33;
      }
      if ( v42 != 1 )
      {
        goto LABEL_14;
      }
      goto LABEL_47;
    }
    goto LABEL_97;
  }
  if ( v9 == 261 )
  {
    if ( v10 == 18 || v10 == 121 )
    {
      goto LABEL_32;
    }
    goto LABEL_88;
  }
  v11 = 165LL;
  if ( v9 > 0xA5 )
  {
    v24 = v9 - 166;
    if ( !v24 )
    {
      goto LABEL_42;
    }
    v25 = v24 - 90;
    if ( !v25 )
    {
LABEL_29:
      v28 = *(_DWORD *)(a2 + 8);
      if ( (v28 & 8) != 0 && v10 != 112 )
      {
        if ( (v28 & 0x80u) != 0 && v10 == 27 )
        {
          *(_DWORD *)(a2 + 8) = v28 | 0x2000;
        }
        goto LABEL_32;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( v10 > 0x25 )
      {
        if ( v10 != 38 && v10 != 39 && v10 != 40 && v10 != 112 && v10 != 121 )
        {
          goto LABEL_88;
        }
      }
      else if ( v10 != 37 && v10 != 3 )
      {
        if ( v10 == 9 )
        {
          if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
          {
LABEL_76:
            xxxMNCancel(a2, 0, 0, 0LL);
LABEL_77:
            v4 = 1;
LABEL_9:
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
            return v4;
          }
        }
        else if ( v10 == 13 || v10 == 18 || v10 == 27 )
        {
          goto LABEL_83;
        }
LABEL_88:
        if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
        {
          xxxTranslateMessage(a1, 0);
        }
        goto LABEL_32;
      }
LABEL_83:
      if ( !*(_QWORD *)(**a3 + 56) )
      {
        xxxMNKeyDown(a3, a2, v10);
        goto LABEL_32;
      }
LABEL_85:
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&rc, *(_QWORD *)(**a3 + 56));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a3 + 56), *(_DWORD *)(a1 + 8), 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rc, v43);
      goto LABEL_32;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      goto LABEL_88;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 != 2 )
      {
        goto LABEL_14;
      }
      goto LABEL_29;
    }
LABEL_97:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, v10);
      goto LABEL_32;
    }
    goto LABEL_85;
  }
  if ( v9 == 165 )
  {
LABEL_108:
    if ( (*(_DWORD *)**a3 & 0x40) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
      {
        if ( *(_DWORD *)(a1 + 8) == 517 && (*(_DWORD *)**a3 & 0x800) == 0 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&rc, 0LL);
          v54 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a3 + 56));
          if ( v54 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&rc.left, *(_QWORD *)(v54 + 8));
            if ( **(_QWORD **)&rc.left )
            {
              if ( *(int *)(**(_QWORD **)&rc.left + 80LL) >= 0 && *(_QWORD *)(**(_QWORD **)&rc.left + 8LL) )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                  v63,
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL));
                xxxSendTransformableMessageTimeout(
                  *(struct tagWND **)(**(_QWORD **)&rc.left + 8LL),
                  0x122u,
                  0,
                  0,
                  0LL,
                  1,
                  1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v63, v56);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left, v55);
        }
        goto LABEL_14;
      }
      v32 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
      goto LABEL_44;
    }
LABEL_47:
    v34 = *(_DWORD *)(a2 + 8);
    if ( (v34 & 8) == 0 )
    {
      goto LABEL_32;
    }
    if ( (v34 & 0x400) != 0 )
    {
      UnlockMFMWFPWindow((__int64 *)(a2 + 64));
      v52 = *(_DWORD *)(a2 + 8) & 0xFFFFFF7F;
      *(_DWORD *)(a2 + 8) = v52;
      if ( (v52 & 0x2000) != 0 )
      {
        *(_DWORD *)(a2 + 8) = v52 & 0xFFFFDFF7;
        goto LABEL_77;
      }
    }
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    x = pt.x;
    *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
    *(_DWORD *)(a2 + 16) = SHIWORD(x);
    v36 = (struct tagWND *)xxxMNFindWindowFromPoint(a3, &v59, x);
    LOBYTE(v37) = IsMFMWFPWindow((__int64)v36);
    v38 = v37;
    if ( v37 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v36);
    }
    if ( (*(_DWORD *)**a3 & 2) != 0 )
    {
      if ( !v36 && !v59 )
      {
        goto LABEL_41;
      }
      if ( v36 != (struct tagWND *)0xFFFFFFFFLL )
      {
LABEL_54:
        if ( v38 )
        {
          xxxSendTransformableMessageTimeout(v36, 0x1EFu, 0, 0, 0LL, 1, 1);
        }
        else
        {
          *(_DWORD *)(a2 + 8) &= 0xFFFFFFB7;
        }
        goto LABEL_32;
      }
      if ( (*(_DWORD *)**a3 & 4) != 0 && (*(_DWORD *)**a3 & 0x80u) != 0 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      if ( !v36 && !v59 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rc, *(_QWORD *)(**a3 + 16));
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a3 + 16), 0x1E6u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v53);
        goto LABEL_32;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v36 != (struct tagWND *)0xFFFFFFFFLL )
      {
        goto LABEL_54;
      }
    }
    xxxMNButtonUp((__int64 *)a3, a2, v59, 0LL);
    goto LABEL_32;
  }
  v12 = v9 - 160;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  v15 = v12 - 1;
  if ( !v15 )
  {
    goto LABEL_33;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_47;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_99:
    *(_DWORD *)(a2 + 20) = -1;
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    v49 = (struct tagWND *)xxxMNFindWindowFromPoint(a3, &v59, pt.x);
    if ( v49 || v59 )
    {
      if ( (*(_DWORD *)**a3 & 2) != 0 && v49 == (struct tagWND *)4294967291LL )
      {
        xxxMNSwitchToAlternateMenu(a3, a2);
      }
      else if ( v49 != (struct tagWND *)0xFFFFFFFFLL )
      {
        LOBYTE(v50) = IsMFMWFPWindow((__int64)v49);
        if ( v50 )
        {
          Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v49);
          xxxSendTransformableMessageTimeout(v49, 0x1F1u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v51);
          goto LABEL_32;
        }
        goto LABEL_41;
      }
      xxxMNDoubleClick(a2, (HDC **)a3, v59);
      goto LABEL_32;
    }
    goto LABEL_76;
  }
  if ( v17 != 1 )
  {
LABEL_14:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    return 0LL;
  }
LABEL_130:
  if ( (*(_DWORD *)**a3 & 0x40) == 0 )
  {
    goto LABEL_42;
  }
LABEL_33:
  *(_DWORD *)(a2 + 20) = -1;
  AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
  v29 = pt.x;
  *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
  *(_DWORD *)(a2 + 16) = SHIWORD(v29);
  v30 = xxxMNFindWindowFromPoint(a3, &v59, v29);
  LOBYTE(v31) = IsMFMWFPWindow(v30);
  if ( v31 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v30);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
  {
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
    *(_DWORD *)(a2 + 72) = v59;
    LockMFMWFPWindow((__int64 *)(a2 + 64), v30);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
  {
    *(_DWORD *)(a2 + 76) = ((v10 & 2) != 0) + 1;
  }
  if ( !v30 && !v59 )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)**a3 & 2) != 0 && v30 == 4294967291LL )
  {
    xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_135:
    xxxMNButtonDown(a3, a2, v59, 1LL);
LABEL_136:
    if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
    {
      goto LABEL_32;
    }
    v33 = 516;
    goto LABEL_46;
  }
  if ( v30 == 0xFFFFFFFFLL )
  {
    goto LABEL_135;
  }
  LOBYTE(v57) = IsMFMWFPWindow(v30);
  if ( v57 )
  {
    xxxSendTransformableMessageTimeout(v58, 0x1EDu, 0, 0, 0LL, 1, 1);
    goto LABEL_136;
  }
LABEL_41:
  xxxMNCancel(a2, 0, 0, 0LL);
LABEL_32:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  return 1LL;
}
