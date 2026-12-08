/*
 * XREFs of xxxMNInvertItem
 * Callers:
 *     xxxHiliteMenuItem
 *     xxxMNSelectItem
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NAEBV0@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetDpiDependentMetric
 *     GetDpiMetricsForWindow
 *     GetpwndNotifypMenuState
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNDrawArrow
 *     MNEraseBackground
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     MNPositionSysMenu
 *     xxxDrawMenuItem
 *     xxxGetSysMenuPtr
 *     xxxMNSetTop
 *     xxxSendMenuSelect
 */

struct tagITEM *__fastcall xxxMNInvertItem(HDC **a1, __int64 **a2, int a3, _QWORD *a4, int a5)
{
  struct tagITEM *v6; // r15
  int v8; // r12d
  __int64 v10; // rdx
  HDC v11; // rcx
  HWND v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  int v17; // edx
  int v18; // r8d
  Gre::Base *DC; // r14
  int TextAlign; // eax
  __int64 DpiMetricsForWindow; // rax
  __int64 v22; // rdx
  int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // ecx
  unsigned int v28; // eax
  HDC v29; // rdx
  _QWORD *v30; // rax
  struct tagWND *v31; // rcx
  __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 v35; // rdx
  __int64 CurrentProcessWin32Process; // rax
  struct tagMENU *v37; // rcx
  int v38; // eax
  __int64 *v39; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v41; // rdx
  signed int v42; // edx
  __int64 *v43; // rcx
  __int64 v44; // r11
  int v45; // r10d
  __int64 v46; // rax
  __int64 *v47; // rcx
  HDC DCEx; // rax
  __int64 v49; // rcx
  int v50; // edx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rax
  int DpiDependentMetric; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // [rsp+28h] [rbp-41h]
  int v69; // [rsp+38h] [rbp-31h]
  int v70; // [rsp+38h] [rbp-31h]
  int v71; // [rsp+3Ch] [rbp-2Dh]
  int v72; // [rsp+40h] [rbp-29h]
  int v73; // [rsp+40h] [rbp-29h]
  int v74; // [rsp+44h] [rbp-25h]
  int v75; // [rsp+44h] [rbp-25h]
  int v76; // [rsp+48h] [rbp-21h]
  __int64 v77; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v78; // [rsp+58h] [rbp-11h]
  int v79; // [rsp+5Ch] [rbp-Dh]
  HFONT v80; // [rsp+60h] [rbp-9h]
  __int64 v81[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD *v82; // [rsp+78h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+80h] [rbp+17h] BYREF

  v71 = 0;
  v6 = 0LL;
  v8 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v81, (__int64)a2);
  BugCheckParameter3[0] = -1LL;
  v76 = 0;
  v77 = 0LL;
  BugCheckParameter3[1] = 0LL;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) || !a4 )
  {
LABEL_40:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v81, v33);
    return 0LL;
  }
  if ( **a1 )
  {
    v11 = **a1;
    v12 = (HWND)*((_QWORD *)v11 + 2);
    if ( v12 != (HWND)a4 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)v11 + 2));
    }
  }
  else
  {
    v12 = (HWND)a4;
  }
  if ( v8 < 0 )
  {
    if ( **a1 && (unsigned int)(v8 + 4) <= 1 )
    {
      MNDrawArrow(0LL, (__int64)a1, v8);
    }
LABEL_36:
    v30 = GetpwndNotifypMenuState((__int64)a4);
    xxxSendMenuSelect(v31, (struct tagWND *)v12, a2, v8, (__int64)v30);
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
  {
    SysMenuPtr = xxxGetSysMenuPtr(a4, v10);
    v82 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v81, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v81) )
    {
      v41 = v82;
      if ( !v82 )
      {
        v41 = *(_QWORD **)v81[0];
      }
      MNPositionSysMenu((__int64)a4, v41);
      v71 = 1;
    }
  }
  v13 = a2[2];
  if ( !v13 )
  {
    v13 = (__int64 *)**a2;
  }
  v14 = MNGetpItemFromIndex((__int64)v13, v8);
  v6 = (struct tagITEM *)v14;
  if ( v14 && ((*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 || (*(_BYTE *)(a4[5] + 31LL) & 0x20) == 0) )
  {
    if ( (**(_DWORD **)v14 & 0x800) != 0 )
    {
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 0x80) != a5 )
    {
      v15 = 96;
      if ( !a5 || !**a1 || (*(_DWORD *)(**a2 + 124) & 3) == 0 )
      {
        goto LABEL_15;
      }
      v42 = a3;
      if ( a3 >= *(_DWORD *)(**a2 + 116) )
      {
        v43 = a2[2];
        if ( !v43 )
        {
          v43 = (__int64 *)**a2;
        }
        v44 = MNGetpItemFromIndex((__int64)v43, *((_DWORD *)v43 + 29));
        v42 = *(_DWORD *)(**a2 + 116);
        v45 = *(_DWORD *)(*(_QWORD *)v6 + 68LL)
            + *(_DWORD *)(*(_QWORD *)v6 + 76LL)
            - *(_DWORD *)(**a2 + 68)
            - *(_DWORD *)(*(_QWORD *)v44 + 68LL);
        while ( v45 > 0 && v42 < *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          v46 = *(_QWORD *)v44;
          v44 += 96LL;
          v45 -= *(_DWORD *)(v46 + 76);
          ++v42;
        }
        if ( v42 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          v42 = *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL);
        }
      }
      if ( (unsigned int)xxxMNSetTop(a1, v42) )
      {
        xxxInternalUpdateWindow((struct tagWND *)v12, 1LL);
      }
      v47 = a2[2];
      if ( !v47 )
      {
        v47 = (__int64 *)**a2;
      }
      if ( MNIspItemValid((__int64)v47, (__int64)v6) )
      {
LABEL_15:
        v16 = *(_QWORD *)v6;
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 64LL);
        v18 = *(_DWORD *)(*(_QWORD *)v6 + 68LL);
        v78 = v17 + *(_DWORD *)(*(_QWORD *)v6 + 72LL);
        v74 = v17;
        v79 = v18 + *(_DWORD *)(v16 + 76);
        v72 = v18;
        if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
        {
          DC = (Gre::Base *)_GetDC(v12);
        }
        else
        {
          DCEx = _GetDCEx(v12, 0LL, 0x10001u);
          v49 = *((_QWORD *)v12 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v49 + 30) & 4) != 0 && !v71 )
          {
            v69 = *(_DWORD *)(v49 + 96) - *(_DWORD *)(v49 + 88);
            v50 = *(_DWORD *)(v49 + 288) & 0xF;
            if ( v50 == 3 )
            {
              WindowDpiLastNotify = (*(_DWORD *)(v49 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v49 + 232) & 0x400) != 0 )
            {
              WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v50
                   && (v52 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v52 + 8) + 64LL) & 1) != 0 )
            {
              WindowDpiLastNotify = 96;
            }
            else
            {
              WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            v70 = v69 - GetDpiDependentMetric(14, WindowDpiLastNotify);
            v53 = *((_QWORD *)v12 + 5);
            v54 = *(_DWORD *)(v53 + 288) & 0xF;
            if ( v54 == 3 )
            {
              v55 = (*(_DWORD *)(v53 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v53 + 232) & 0x400) != 0 )
            {
              v55 = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v54
                   && (v56 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v56 + 8) + 64LL) & 1) != 0 )
            {
              v55 = 96;
            }
            else
            {
              v55 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            DpiDependentMetric = GetDpiDependentMetric(15, v55);
            v59 = v78;
            LODWORD(v80) = DpiDependentMetric;
            if ( (int)v78 > v70
              || (v59 = *((_QWORD *)v12 + 5), v79 > *(_DWORD *)(v59 + 100) - *(_DWORD *)(v59 + 92) - DpiDependentMetric) )
            {
              UserSessionState = W32GetUserSessionState(v59, v58);
              GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
              v61 = (_DWORD *)*((_QWORD *)v12 + 5);
              LODWORD(v68) = v61[25] - (_DWORD)v80;
              v76 = 1;
              GreIntersectVisRect(
                (__int64)DC,
                (unsigned int)(v61[22] + v74),
                (unsigned int)(v61[23] + v72),
                (unsigned int)(v61[22] + v70),
                v68);
              v64 = W32GetUserSessionState(v63, v62);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v64 + 44480) + 48LL));
            }
          }
        }
        TextAlign = GreGetTextAlign((__int64)DC);
        v73 = TextAlign;
        if ( (**(_DWORD **)v6 & 0x2000) != 0 )
        {
          GreSetTextAlign((__int64)DC, TextAlign | 0x100);
        }
        DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v12);
        v80 = GreSelectFont(DC, *(_QWORD *)(DpiMetricsForWindow + 8));
        GreGetDCPoint((__int64)DC, 4LL, (__int64)&v77);
        v22 = *(_QWORD *)v6;
        v23 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
        if ( a5 )
        {
          v24 = v23 | 0x80;
        }
        else
        {
          v24 = v23 & 0xFFFFFF7F;
        }
        *(_DWORD *)(v22 + 4) = v24;
        if ( v71 || *(_QWORD *)(*(_QWORD *)v6 + 96LL) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
        {
          goto LABEL_32;
        }
        if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
        {
          v65 = a2[2];
          if ( !v65 )
          {
            v65 = (__int64 *)**a2;
          }
          v66 = MNGetpItemFromIndex((__int64)v65, *((_DWORD *)v65 + 29));
          GreSetViewportOrg((__int64)DC, v77, HIDWORD(v77) - *(_DWORD *)(*(_QWORD *)v66 + 68LL));
        }
        v25 = **a2;
        if ( *(_QWORD *)(*(_QWORD *)(v25 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, v6) )
        {
          v37 = (struct tagMENU *)a2[2];
          if ( !v37 )
          {
            v37 = (struct tagMENU *)**a2;
          }
          if ( !(unsigned int)MNIsOwnerDrawItem(v37, v6) )
          {
            v38 = GreSetBkMode(DC, 1);
            v39 = a2[2];
            v75 = v38;
            if ( !v39 )
            {
              v39 = (__int64 *)**a2;
            }
            MNEraseBackground(
              DC,
              (__int64)v39,
              *(_DWORD *)(*(_QWORD *)v6 + 64LL),
              *(_DWORD *)(*(_QWORD *)v6 + 68LL),
              *(_DWORD *)(*(_QWORD *)v6 + 72LL),
              *(_DWORD *)(*(_QWORD *)v6 + 76LL));
            GreSetBkMode(DC, v75);
          }
        }
        if ( !v12 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext(v25, v22) & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            v15 = *(unsigned __int16 *)(CurrentProcessWin32Process + 272);
          }
          goto LABEL_31;
        }
        v26 = *((_QWORD *)v12 + 5);
        v27 = *(_DWORD *)(v26 + 288) & 0xF;
        if ( v27 == 3 )
        {
          v28 = (*(_DWORD *)(v26 + 288) >> 8) & 0x1FF;
        }
        else
        {
          if ( (*(_DWORD *)(v26 + 232) & 0x400) == 0 )
          {
            if ( v27
              || (v67 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) == 0
              || (*(_DWORD *)(**(_QWORD **)(v67 + 8) + 64LL) & 1) == 0 )
            {
              v15 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            goto LABEL_31;
          }
          v28 = GetWindowDpiLastNotify((__int64)v12);
        }
        v15 = v28;
LABEL_31:
        xxxDrawMenuItem(DC, v15, a2, (__int64)v6, 1, (struct tagWND *)v12);
LABEL_32:
        if ( v76 )
        {
          RecalcDCVisRgn((__int64)DC, v22);
        }
        GreSelectFont(DC, (__int64)v80);
        GreSetViewportOrg((__int64)DC, v77, SHIDWORD(v77));
        GreSetTextAlign((__int64)DC, v73);
        _ReleaseDC((HWND)DC, v29);
        v8 = a3;
LABEL_35:
        if ( !a5 )
        {
          goto LABEL_37;
        }
        goto LABEL_36;
      }
    }
  }
LABEL_37:
  v32 = a2[2];
  if ( !v32 )
  {
    v32 = (__int64 *)**a2;
  }
  if ( !MNIspItemValid((__int64)v32, (__int64)v6) )
  {
    goto LABEL_40;
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v81, v35);
  return v6;
}
