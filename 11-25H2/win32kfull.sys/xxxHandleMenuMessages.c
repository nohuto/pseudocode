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

__int64 __fastcall xxxHandleMenuMessages(struct tagMSG *a1, __int64 a2, __int64 **a3)
{
  __int64 *v3; // rax
  unsigned int v4; // edi
  LPARAM lParam; // r12
  UINT message; // eax
  unsigned __int64 wParam_low; // r15
  __int64 v11; // rcx
  UINT v12; // eax
  int v13; // eax
  UINT v15; // eax
  UINT v16; // eax
  UINT v17; // eax
  UINT v18; // eax
  UINT v19; // eax
  UINT v20; // eax
  UINT v21; // eax
  unsigned __int16 wParam; // bx
  struct tagTHREADINFO *v23; // rax
  UINT v24; // eax
  UINT v25; // eax
  UINT v26; // eax
  UINT v27; // eax
  int v28; // eax
  LONG v29; // r8d
  __int64 v30; // r12
  int v31; // eax
  bool v32; // zf
  int v33; // edx
  int v34; // eax
  LONG x; // r8d
  const struct tagTHREADINFO **v36; // r15
  int v37; // eax
  int v38; // r12d
  unsigned int v39; // ecx
  UINT v40; // eax
  UINT v41; // eax
  UINT v42; // eax
  UINT v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // ebx
  __int64 v47; // rdx
  int v48; // eax
  struct tagWND *MenuStateWindow; // rax
  const struct tagTHREADINFO **v50; // r15
  int v51; // eax
  __int64 v52; // rdx
  unsigned int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdx
  ULONG_PTR *v57; // r9
  __int64 v58; // rdx
  int v59; // eax
  const struct tagTHREADINFO **v60; // rcx
  unsigned int v61; // [rsp+58h] [rbp-19h] BYREF
  RECT rc; // [rsp+60h] [rbp-11h] BYREF
  POINT pt; // [rsp+70h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp+7h] BYREF
  RECT v65; // [rsp+88h] [rbp+17h] BYREF

  v3 = *a3;
  v4 = 0;
  BugCheckParameter3[1] = 0LL;
  v61 = 0;
  BugCheckParameter3[0] = -1LL;
  if ( !*(_QWORD *)(*v3 + 40) )
  {
    goto LABEL_9;
  }
  lParam = a1->lParam;
  message = a1->message;
  wParam_low = LODWORD(a1->wParam);
  pt = (POINT)lParam;
  if ( message > 0x105 )
  {
    v11 = 515LL;
    if ( message > 0x203 )
    {
      v18 = message - 516;
      if ( !v18 )
      {
        goto LABEL_134;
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
            wParam = a1->wParam;
            v23 = PtiCurrent();
            if ( (unsigned int)IsPointerPrimary((__int64)v23, wParam) )
            {
              if ( !xxxMNFindWindowFromPoint(a3, &v61, lParam) )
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
        if ( xxxMNFindWindowFromPoint(a3, &v61, pt.x) )
        {
          v32 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_44:
          if ( !v32 )
          {
            goto LABEL_32;
          }
          v33 = 0;
LABEL_46:
          xxxMNRemoveMessage(a1->message, v33);
          goto LABEL_32;
        }
        goto LABEL_77;
      }
      goto LABEL_109;
    }
    if ( message == 515 )
    {
      goto LABEL_100;
    }
    v40 = message - 262;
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
        v13 = *(_DWORD *)(a2 + 8);
        if ( (v13 & 0x400) != 0 && (v13 & 8) != 0 && (v13 & 0x80u) == 0 && (v13 & 0x40) == 0 )
        {
          if ( *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
            *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
            v45 = *(_QWORD *)(W32GetUserSessionState(v11, -1LL) + 21056);
            v46 = *(_DWORD *)(v45 + 2172);
            rc.top -= v46;
            rc.bottom += v46;
            v48 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v45, v47) + 21056) + 2168LL);
            rc.left -= v48;
            rc.right += v48;
            pt.x = (__int16)lParam;
            pt.y = SWORD1(lParam);
            if ( !PtInRect(&rc, pt) )
            {
              MenuStateWindow = (struct tagWND *)GetMenuStateWindow((_QWORD *)a2);
              if ( MenuStateWindow )
              {
                *(_DWORD *)(a2 + 8) |= 0x80u;
                PostMessage(MenuStateWindow, 0x1F4u, 0LL, 0LL);
              }
            }
          }
        }
        xxxMNMouseMove(a3, a2, lParam);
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
    goto LABEL_98;
  }
  if ( message == 261 )
  {
    if ( (_DWORD)wParam_low == 18 || (_DWORD)wParam_low == 121 )
    {
      goto LABEL_32;
    }
    goto LABEL_89;
  }
  v11 = 165LL;
  if ( message > 0xA5 )
  {
    v24 = message - 166;
    if ( !v24 )
    {
      goto LABEL_42;
    }
    v25 = v24 - 90;
    if ( !v25 )
    {
LABEL_29:
      v28 = *(_DWORD *)(a2 + 8);
      if ( (v28 & 8) != 0 && (_DWORD)wParam_low != 112 )
      {
        if ( (v28 & 0x80u) != 0 && (_DWORD)wParam_low == 27 )
        {
          *(_DWORD *)(a2 + 8) = v28 | 0x2000;
        }
        goto LABEL_32;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( (unsigned int)wParam_low > 0x25 )
      {
        if ( (_DWORD)wParam_low != 38
          && (_DWORD)wParam_low != 39
          && (_DWORD)wParam_low != 40
          && (_DWORD)wParam_low != 112
          && (_DWORD)wParam_low != 121 )
        {
          goto LABEL_89;
        }
      }
      else if ( (_DWORD)wParam_low != 37 && (_DWORD)wParam_low != 3 )
      {
        if ( (_DWORD)wParam_low == 9 )
        {
          if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
          {
LABEL_77:
            xxxMNCancel(a2, 0, 0, 0LL);
LABEL_78:
            v4 = 1;
LABEL_9:
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
            return v4;
          }
        }
        else if ( (_DWORD)wParam_low == 13 || (_DWORD)wParam_low == 18 || (_DWORD)wParam_low == 27 )
        {
          goto LABEL_84;
        }
LABEL_89:
        if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
        {
          xxxTranslateMessage(a1, 0);
        }
        goto LABEL_32;
      }
LABEL_84:
      if ( !*(_QWORD *)(**a3 + 56) )
      {
        xxxMNKeyDown(a3, a2, wParam_low);
        goto LABEL_32;
      }
LABEL_86:
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&rc, *(_QWORD *)(**a3 + 56));
      xxxSendTransformableMessageTimeout(
        *(const struct tagTHREADINFO ***)(**a3 + 56),
        a1->message,
        wParam_low,
        0LL,
        0,
        0,
        0LL,
        1,
        1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rc, v44);
      goto LABEL_32;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      goto LABEL_89;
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
LABEL_98:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, wParam_low);
      goto LABEL_32;
    }
    goto LABEL_86;
  }
  if ( message == 165 )
  {
LABEL_109:
    if ( (*(_DWORD *)**a3 & 0x40) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
      {
        if ( a1->message == 517 && (*(_DWORD *)**a3 & 0x800) == 0 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&rc, 0LL);
          v55 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a3 + 56));
          if ( v55 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&rc.left, *(_QWORD *)(v55 + 8));
            if ( **(_QWORD **)&rc.left )
            {
              if ( *(int *)(**(_QWORD **)&rc.left + 80LL) >= 0 && *(_QWORD *)(**(_QWORD **)&rc.left + 8LL) )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                  &v65,
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL));
                if ( *(_QWORD *)(**(_QWORD **)&rc.left + 40LL) )
                {
                  v57 = **(ULONG_PTR ***)(**(_QWORD **)&rc.left + 40LL);
                }
                else
                {
                  v57 = 0LL;
                }
                xxxSendTransformableMessageTimeout(
                  *(const struct tagTHREADINFO ***)(**(_QWORD **)&rc.left + 8LL),
                  290LL,
                  *(unsigned int *)(**(_QWORD **)&rc.left + 80LL),
                  v57,
                  0,
                  0,
                  0LL,
                  1,
                  1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v65, v58);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left, v56);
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
      v53 = *(_DWORD *)(a2 + 8) & 0xFFFFFF7F;
      *(_DWORD *)(a2 + 8) = v53;
      if ( (v53 & 0x2000) != 0 )
      {
        *(_DWORD *)(a2 + 8) = v53 & 0xFFFFDFF7;
        goto LABEL_78;
      }
    }
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    x = pt.x;
    *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
    *(_DWORD *)(a2 + 16) = SHIWORD(x);
    v36 = (const struct tagTHREADINFO **)xxxMNFindWindowFromPoint(a3, &v61, x);
    LOBYTE(v37) = IsMFMWFPWindow((__int64)v36);
    v38 = v37;
    if ( v37 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v36);
    }
    if ( (*(_DWORD *)**a3 & 2) != 0 )
    {
      v39 = v61;
      if ( !v36 && !v61 )
      {
        goto LABEL_41;
      }
      if ( v36 != (const struct tagTHREADINFO **)0xFFFFFFFFLL )
      {
LABEL_55:
        if ( v38 )
        {
          xxxSendTransformableMessageTimeout(v36, 495LL, v39, *(ULONG_PTR **)&pt, 0, 0, 0LL, 1, 1);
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
      if ( !v36 && !v61 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rc, *(_QWORD *)(**a3 + 16));
        xxxSendTransformableMessageTimeout(
          *(const struct tagTHREADINFO ***)(**a3 + 16),
          486LL,
          0LL,
          0LL,
          0,
          0,
          0LL,
          1,
          1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v54);
        goto LABEL_32;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v36 != (const struct tagTHREADINFO **)0xFFFFFFFFLL )
      {
        v39 = v61;
        goto LABEL_55;
      }
    }
    xxxMNButtonUp((__int64 *)a3, a2, v61, 0LL);
    goto LABEL_32;
  }
  v12 = message - 160;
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
LABEL_100:
    *(_DWORD *)(a2 + 20) = -1;
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    v50 = (const struct tagTHREADINFO **)xxxMNFindWindowFromPoint(a3, &v61, pt.x);
    if ( v50 || v61 )
    {
      if ( (*(_DWORD *)**a3 & 2) != 0 && v50 == (const struct tagTHREADINFO **)4294967291LL )
      {
        xxxMNSwitchToAlternateMenu(a3, a2);
      }
      else if ( v50 != (const struct tagTHREADINFO **)0xFFFFFFFFLL )
      {
        LOBYTE(v51) = IsMFMWFPWindow((__int64)v50);
        if ( v51 )
        {
          Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v50);
          xxxSendTransformableMessageTimeout(v50, 497LL, v61, 0LL, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v52);
          goto LABEL_32;
        }
        goto LABEL_41;
      }
      xxxMNDoubleClick(a2, (HDC **)a3, v61);
      goto LABEL_32;
    }
    goto LABEL_77;
  }
  if ( v17 != 1 )
  {
LABEL_14:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    return 0LL;
  }
LABEL_134:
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
  v30 = xxxMNFindWindowFromPoint(a3, &v61, v29);
  LOBYTE(v31) = IsMFMWFPWindow(v30);
  if ( v31 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v30);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
  {
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
    *(_DWORD *)(a2 + 72) = v61;
    LockMFMWFPWindow((__int64 *)(a2 + 64), v30);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
  {
    *(_DWORD *)(a2 + 76) = ((wParam_low & 2) != 0) + 1;
  }
  if ( !v30 && !v61 )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)**a3 & 2) != 0 && v30 == 4294967291LL )
  {
    xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_139:
    xxxMNButtonDown(a3, a2, v61, 1);
LABEL_140:
    if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
    {
      goto LABEL_32;
    }
    v33 = 516;
    goto LABEL_46;
  }
  if ( v30 == 0xFFFFFFFFLL )
  {
    goto LABEL_139;
  }
  LOBYTE(v59) = IsMFMWFPWindow(v30);
  if ( v59 )
  {
    xxxSendTransformableMessageTimeout(v60, 493LL, v61, 0LL, 0, 0, 0LL, 1, 1);
    goto LABEL_140;
  }
LABEL_41:
  xxxMNCancel(a2, 0, 0, 0LL);
LABEL_32:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  return 1LL;
}
