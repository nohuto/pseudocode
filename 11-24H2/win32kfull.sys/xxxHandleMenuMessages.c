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
  __int64 v6; // rdx
  __int64 v9; // r12
  unsigned int v10; // eax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned __int16 v23; // bx
  struct tagTHREADINFO *v24; // rax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  LONG v30; // r8d
  __int64 v31; // r12
  int v32; // eax
  bool v33; // zf
  int v34; // edx
  int v35; // eax
  LONG x; // r8d
  struct tagWND *v37; // r15
  int v38; // eax
  int v39; // r12d
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // ebx
  int v47; // eax
  __int64 MenuStateWindow; // rax
  struct tagWND *v49; // r15
  int v50; // eax
  __int64 v51; // rdx
  unsigned int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdx
  int v56; // eax
  struct tagWND *v57; // rcx
  unsigned int v58; // [rsp+58h] [rbp-19h] BYREF
  RECT rc; // [rsp+60h] [rbp-11h] BYREF
  POINT pt; // [rsp+70h] [rbp-1h] BYREF
  ULONG_PTR v61[2]; // [rsp+78h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp+17h] BYREF

  v3 = *a3;
  v4 = 0;
  v61[1] = 0LL;
  v6 = -1LL;
  v58 = 0;
  v61[0] = -1LL;
  if ( !*(_QWORD *)(*v3 + 40) )
  {
    goto LABEL_9;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 16);
  pt = (POINT)v9;
  if ( v10 > 0x105 )
  {
    v12 = 515LL;
    if ( v10 > 0x203 )
    {
      v19 = v10 - 516;
      if ( !v19 )
      {
        goto LABEL_130;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 60;
          if ( !v22 || v22 == 4 )
          {
            v23 = *(_WORD *)(a1 + 16);
            v24 = PtiCurrent(515LL, -1LL);
            if ( (unsigned int)IsPointerPrimary((__int64)v24, v23) )
            {
              if ( !xxxMNFindWindowFromPoint(a3, &v58, v9) )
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
        if ( xxxMNFindWindowFromPoint(a3, &v58, pt.x) )
        {
          v33 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_44:
          if ( !v33 )
          {
            goto LABEL_32;
          }
          v34 = 0;
LABEL_46:
          xxxMNRemoveMessage(*(_DWORD *)(a1 + 8), v34);
          goto LABEL_32;
        }
        goto LABEL_76;
      }
      goto LABEL_108;
    }
    if ( v10 == 515 )
    {
      goto LABEL_99;
    }
    v40 = v10 - 262;
    if ( v40 )
    {
      v41 = v40 - 18;
      if ( !v41 )
      {
        goto LABEL_32;
      }
      v42 = v41 - 232;
      if ( !v42 )
      {
LABEL_7:
        v14 = *(_DWORD *)(a2 + 8);
        if ( (v14 & 0x400) != 0 && (v14 & 8) != 0 && (v14 & 0x80u) == 0 && (v14 & 0x40) == 0 )
        {
          if ( *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
            *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
            v45 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
            v46 = *(_DWORD *)(v45 + 2172);
            rc.top -= v46;
            rc.bottom += v46;
            v47 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v45) + 21056) + 2168LL);
            rc.left -= v47;
            rc.right += v47;
            pt.x = (__int16)v9;
            pt.y = SWORD1(v9);
            if ( !PtInRect(&rc, pt) )
            {
              MenuStateWindow = GetMenuStateWindow((_QWORD *)a2);
              if ( MenuStateWindow )
              {
                *(_DWORD *)(a2 + 8) |= 0x80u;
                PostMessage(MenuStateWindow, 500LL, 0LL);
              }
            }
          }
        }
        xxxMNMouseMove(a3, a2, v9);
        v4 = 1;
        goto LABEL_9;
      }
      v43 = v42 - 1;
      if ( !v43 )
      {
        goto LABEL_33;
      }
      if ( v43 != 1 )
      {
        goto LABEL_14;
      }
      goto LABEL_47;
    }
    goto LABEL_97;
  }
  if ( v10 == 261 )
  {
    if ( v11 == 18 || v11 == 121 )
    {
      goto LABEL_32;
    }
    goto LABEL_88;
  }
  v12 = 165LL;
  if ( v10 > 0xA5 )
  {
    v25 = v10 - 166;
    if ( !v25 )
    {
      goto LABEL_42;
    }
    v26 = v25 - 90;
    if ( !v26 )
    {
LABEL_29:
      v29 = *(_DWORD *)(a2 + 8);
      if ( (v29 & 8) != 0 && v11 != 112 )
      {
        if ( (v29 & 0x80u) != 0 && v11 == 27 )
        {
          *(_DWORD *)(a2 + 8) = v29 | 0x2000;
        }
        goto LABEL_32;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( v11 > 0x25 )
      {
        if ( v11 != 38 && v11 != 39 && v11 != 40 && v11 != 112 && v11 != 121 )
        {
          goto LABEL_88;
        }
      }
      else if ( v11 != 37 && v11 != 3 )
      {
        if ( v11 == 9 )
        {
          if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
          {
LABEL_76:
            xxxMNCancel(a2, 0, 0, 0LL);
LABEL_77:
            v4 = 1;
LABEL_9:
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v61, v6);
            return v4;
          }
        }
        else if ( v11 == 13 || v11 == 18 || v11 == 27 )
        {
          goto LABEL_83;
        }
LABEL_88:
        if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
        {
          xxxTranslateMessage(a1, 0LL);
        }
        goto LABEL_32;
      }
LABEL_83:
      if ( !*(_QWORD *)(**a3 + 56) )
      {
        xxxMNKeyDown(a3, a2, v11);
        goto LABEL_32;
      }
LABEL_85:
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&rc, *(_QWORD *)(**a3 + 56));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a3 + 56), *(_DWORD *)(a1 + 8), 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rc, v44);
      goto LABEL_32;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      goto LABEL_88;
    }
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 != 2 )
      {
        goto LABEL_14;
      }
      goto LABEL_29;
    }
LABEL_97:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, v11);
      goto LABEL_32;
    }
    goto LABEL_85;
  }
  if ( v10 == 165 )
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
                  BugCheckParameter3,
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL));
                xxxSendTransformableMessageTimeout(
                  *(struct tagWND **)(**(_QWORD **)&rc.left + 8LL),
                  0x122u,
                  0,
                  0,
                  0LL,
                  1,
                  1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v55);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left);
        }
        goto LABEL_14;
      }
      v33 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
      goto LABEL_44;
    }
LABEL_47:
    v35 = *(_DWORD *)(a2 + 8);
    if ( (v35 & 8) == 0 )
    {
      goto LABEL_32;
    }
    if ( (v35 & 0x400) != 0 )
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
    v37 = (struct tagWND *)xxxMNFindWindowFromPoint(a3, &v58, x);
    LOBYTE(v38) = IsMFMWFPWindow((__int64)v37);
    v39 = v38;
    if ( v38 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v61, (__int64)v37);
    }
    v6 = **a3;
    if ( (*(_DWORD *)v6 & 2) != 0 )
    {
      if ( !v37 && !v58 )
      {
        goto LABEL_41;
      }
      if ( v37 != (struct tagWND *)0xFFFFFFFFLL )
      {
LABEL_54:
        if ( v39 )
        {
          xxxSendTransformableMessageTimeout(v37, 0x1EFu, 0, 0, 0LL, 1, 1);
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
      if ( !v37 && !v58 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rc, *(_QWORD *)(**a3 + 16));
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a3 + 16), 0x1E6u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v53);
        goto LABEL_32;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v37 != (struct tagWND *)0xFFFFFFFFLL )
      {
        goto LABEL_54;
      }
    }
    xxxMNButtonUp(a3, a2, v58, 0LL);
    goto LABEL_32;
  }
  v13 = v10 - 160;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  v16 = v13 - 1;
  if ( !v16 )
  {
    goto LABEL_33;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    goto LABEL_47;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
LABEL_99:
    *(_DWORD *)(a2 + 20) = -1;
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    v49 = (struct tagWND *)xxxMNFindWindowFromPoint(a3, &v58, pt.x);
    if ( v49 || v58 )
    {
      if ( (*(_DWORD *)**a3 & 2) != 0 && v49 == (struct tagWND *)4294967291LL )
      {
        xxxMNSwitchToAlternateMenu((__int64 *)a3, a2);
      }
      else if ( v49 != (struct tagWND *)0xFFFFFFFFLL )
      {
        LOBYTE(v50) = IsMFMWFPWindow((__int64)v49);
        if ( v50 )
        {
          Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v61, (__int64)v49);
          xxxSendTransformableMessageTimeout(v49, 0x1F1u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v61, v51);
          goto LABEL_32;
        }
        goto LABEL_41;
      }
      xxxMNDoubleClick(a2, (HDC **)a3, v58);
      goto LABEL_32;
    }
    goto LABEL_76;
  }
  if ( v18 != 1 )
  {
LABEL_14:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v61, v6);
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
  v30 = pt.x;
  *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
  *(_DWORD *)(a2 + 16) = SHIWORD(v30);
  v31 = xxxMNFindWindowFromPoint(a3, &v58, v30);
  LOBYTE(v32) = IsMFMWFPWindow(v31);
  if ( v32 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v61, v31);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
  {
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
    *(_DWORD *)(a2 + 72) = v58;
    LockMFMWFPWindow((__int64 *)(a2 + 64), v31);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
  {
    *(_DWORD *)(a2 + 76) = ((v11 & 2) != 0) + 1;
  }
  if ( !v31 && !v58 )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)**a3 & 2) != 0 && v31 == 4294967291LL )
  {
    xxxMNSwitchToAlternateMenu((__int64 *)a3, a2);
LABEL_135:
    xxxMNButtonDown(a3, a2, v58, 1);
LABEL_136:
    if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
    {
      goto LABEL_32;
    }
    v34 = 516;
    goto LABEL_46;
  }
  if ( v31 == 0xFFFFFFFFLL )
  {
    goto LABEL_135;
  }
  LOBYTE(v56) = IsMFMWFPWindow(v31);
  if ( v56 )
  {
    xxxSendTransformableMessageTimeout(v57, 0x1EDu, 0, 0, 0LL, 1, 1);
    goto LABEL_136;
  }
LABEL_41:
  xxxMNCancel(a2, 0, 0, 0LL);
LABEL_32:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v61, v6);
  return 1LL;
}
