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
  unsigned __int16 v15; // r12
  __int64 v16; // rcx
  int v17; // edx
  int v18; // r8d
  Gre::Base *DC; // r14
  int TextAlign; // eax
  __int64 DpiMetricsForWindow; // rax
  int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // eax
  HDC v27; // rdx
  _QWORD *v28; // rax
  struct tagWND *v29; // rcx
  __int64 *v30; // rcx
  __int64 v31; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct tagMENU *v36; // rcx
  int v37; // eax
  __int64 *v38; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v40; // rdx
  signed int v41; // edx
  __int64 *v42; // rcx
  __int64 v43; // r11
  int v44; // r10d
  __int64 v45; // rax
  __int64 *v46; // rcx
  HDC DCEx; // rax
  __int64 v48; // rcx
  int v49; // edx
  int WindowDpiLastNotify; // eax
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rax
  int DpiDependentMetric; // eax
  __int64 v57; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // [rsp+28h] [rbp-41h]
  int v66; // [rsp+38h] [rbp-31h]
  int v67; // [rsp+38h] [rbp-31h]
  int v68; // [rsp+3Ch] [rbp-2Dh]
  int v69; // [rsp+40h] [rbp-29h]
  int v70; // [rsp+40h] [rbp-29h]
  int v71; // [rsp+44h] [rbp-25h]
  int v72; // [rsp+44h] [rbp-25h]
  int v73; // [rsp+48h] [rbp-21h]
  __int64 v74; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v75; // [rsp+58h] [rbp-11h]
  int v76; // [rsp+5Ch] [rbp-Dh]
  HFONT v77; // [rsp+60h] [rbp-9h]
  __int64 v78[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD *v79; // [rsp+78h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+80h] [rbp+17h] BYREF

  v68 = 0;
  v6 = 0LL;
  v8 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v78, (__int64)a2);
  BugCheckParameter3[0] = -1LL;
  v73 = 0;
  v74 = 0LL;
  BugCheckParameter3[1] = 0LL;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) || !a4 )
  {
LABEL_40:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v78, v31);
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
    v28 = GetpwndNotifypMenuState((__int64)a4);
    xxxSendMenuSelect(v29, (struct tagWND *)v12, a2, v8, (__int64)v28);
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
  {
    SysMenuPtr = xxxGetSysMenuPtr(a4, v10);
    v79 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v78, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v78) )
    {
      v40 = v79;
      if ( !v79 )
      {
        v40 = *(_QWORD **)v78[0];
      }
      MNPositionSysMenu((__int64)a4, v40);
      v68 = 1;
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
      v41 = a3;
      if ( a3 >= *(_DWORD *)(**a2 + 116) )
      {
        v42 = a2[2];
        if ( !v42 )
        {
          v42 = (__int64 *)**a2;
        }
        v43 = MNGetpItemFromIndex((__int64)v42, *((_DWORD *)v42 + 29));
        v41 = *(_DWORD *)(**a2 + 116);
        v44 = *(_DWORD *)(*(_QWORD *)v6 + 68LL)
            + *(_DWORD *)(*(_QWORD *)v6 + 76LL)
            - *(_DWORD *)(**a2 + 68)
            - *(_DWORD *)(*(_QWORD *)v43 + 68LL);
        while ( v44 > 0 && v41 < *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          v45 = *(_QWORD *)v43;
          v43 += 96LL;
          v44 -= *(_DWORD *)(v45 + 76);
          ++v41;
        }
        if ( v41 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          v41 = *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL);
        }
      }
      if ( (unsigned int)xxxMNSetTop(a1, v41) )
      {
        xxxInternalUpdateWindow((struct tagWND *)v12, 1LL);
      }
      v46 = a2[2];
      if ( !v46 )
      {
        v46 = (__int64 *)**a2;
      }
      if ( MNIspItemValid((__int64)v46, (__int64)v6) )
      {
LABEL_15:
        v16 = *(_QWORD *)v6;
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 64LL);
        v18 = *(_DWORD *)(*(_QWORD *)v6 + 68LL);
        v75 = v17 + *(_DWORD *)(*(_QWORD *)v6 + 72LL);
        v71 = v17;
        v76 = v18 + *(_DWORD *)(v16 + 76);
        v69 = v18;
        if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
        {
          DC = (Gre::Base *)_GetDC(v12);
        }
        else
        {
          DCEx = _GetDCEx(v12, 0LL, 0x10001u);
          v48 = *((_QWORD *)v12 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v48 + 30) & 4) != 0 && !v68 )
          {
            v66 = *(_DWORD *)(v48 + 96) - *(_DWORD *)(v48 + 88);
            v49 = *(_DWORD *)(v48 + 288) & 0xF;
            if ( v49 == 3 )
            {
              WindowDpiLastNotify = (*(_DWORD *)(v48 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v48 + 232) & 0x400) != 0 )
            {
              WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v49
                   && (v51 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v51 + 8) + 64LL) & 1) != 0 )
            {
              WindowDpiLastNotify = 96;
            }
            else
            {
              WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            v67 = v66 - GetDpiDependentMetric(14, WindowDpiLastNotify);
            v52 = *((_QWORD *)v12 + 5);
            v53 = *(_DWORD *)(v52 + 288) & 0xF;
            if ( v53 == 3 )
            {
              v54 = (*(_DWORD *)(v52 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v52 + 232) & 0x400) != 0 )
            {
              v54 = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v53
                   && (v55 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v55 + 8) + 64LL) & 1) != 0 )
            {
              v54 = 96;
            }
            else
            {
              v54 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            DpiDependentMetric = GetDpiDependentMetric(15, v54);
            v57 = v75;
            LODWORD(v77) = DpiDependentMetric;
            if ( (int)v75 > v67
              || (v57 = *((_QWORD *)v12 + 5), v76 > *(_DWORD *)(v57 + 100) - *(_DWORD *)(v57 + 92) - DpiDependentMetric) )
            {
              UserSessionState = W32GetUserSessionState(v57);
              GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
              v59 = (_DWORD *)*((_QWORD *)v12 + 5);
              LODWORD(v65) = v59[25] - (_DWORD)v77;
              v73 = 1;
              GreIntersectVisRect(
                (__int64)DC,
                (unsigned int)(v59[22] + v71),
                (unsigned int)(v59[23] + v69),
                (unsigned int)(v59[22] + v67),
                v65);
              v61 = W32GetUserSessionState(v60);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL));
            }
          }
        }
        TextAlign = GreGetTextAlign((__int64)DC);
        v70 = TextAlign;
        if ( (**(_DWORD **)v6 & 0x2000) != 0 )
        {
          GreSetTextAlign((__int64)DC, TextAlign | 0x100);
        }
        DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v12);
        v77 = GreSelectFont(DC, *(_QWORD *)(DpiMetricsForWindow + 8));
        GreGetDCPoint((__int64)DC, 4LL, (__int64)&v74);
        v22 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
        if ( a5 )
        {
          v23 = v22 | 0x80;
        }
        else
        {
          v23 = v22 & 0xFFFFFF7F;
        }
        *(_DWORD *)(*(_QWORD *)v6 + 4LL) = v23;
        if ( v68 || *(_QWORD *)(*(_QWORD *)v6 + 96LL) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
        {
          goto LABEL_32;
        }
        if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
        {
          v62 = a2[2];
          if ( !v62 )
          {
            v62 = (__int64 *)**a2;
          }
          v63 = MNGetpItemFromIndex((__int64)v62, *((_DWORD *)v62 + 29));
          GreSetViewportOrg((__int64)DC, v74, HIDWORD(v74) - *(_DWORD *)(*(_QWORD *)v63 + 68LL));
        }
        if ( *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, v6) )
        {
          v36 = (struct tagMENU *)a2[2];
          if ( !v36 )
          {
            v36 = (struct tagMENU *)**a2;
          }
          if ( !(unsigned int)MNIsOwnerDrawItem(v36, v6) )
          {
            v37 = GreSetBkMode(DC, 1);
            v38 = a2[2];
            v72 = v37;
            if ( !v38 )
            {
              v38 = (__int64 *)**a2;
            }
            MNEraseBackground(
              DC,
              (__int64)v38,
              *(_DWORD *)(*(_QWORD *)v6 + 64LL),
              *(_DWORD *)(*(_QWORD *)v6 + 68LL),
              *(_DWORD *)(*(_QWORD *)v6 + 72LL),
              *(_DWORD *)(*(_QWORD *)v6 + 76LL));
            GreSetBkMode(DC, v72);
          }
        }
        if ( !v12 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v34);
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            v15 = *(_WORD *)(CurrentProcessWin32Process + 272);
          }
          goto LABEL_31;
        }
        v24 = *((_QWORD *)v12 + 5);
        v25 = *(_DWORD *)(v24 + 288) & 0xF;
        if ( v25 == 3 )
        {
          v26 = (*(_DWORD *)(v24 + 288) >> 8) & 0x1FF;
        }
        else
        {
          if ( (*(_DWORD *)(v24 + 232) & 0x400) == 0 )
          {
            if ( v25
              || (v64 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL)) == 0
              || (*(_DWORD *)(**(_QWORD **)(v64 + 8) + 64LL) & 1) == 0 )
            {
              v15 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 272LL);
            }
            goto LABEL_31;
          }
          LOWORD(v26) = GetWindowDpiLastNotify((__int64)v12);
        }
        v15 = v26;
LABEL_31:
        xxxDrawMenuItem(DC, v15, a2, (__int64)v6, 1, (struct tagWND *)v12);
LABEL_32:
        if ( v73 )
        {
          RecalcDCVisRgn((__int64)DC);
        }
        GreSelectFont(DC, (__int64)v77);
        GreSetViewportOrg((__int64)DC, v74, SHIDWORD(v74));
        GreSetTextAlign((__int64)DC, v70);
        _ReleaseDC((HWND)DC, v27);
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
  v30 = a2[2];
  if ( !v30 )
  {
    v30 = (__int64 *)**a2;
  }
  if ( !MNIspItemValid((__int64)v30, (__int64)v6) )
  {
    goto LABEL_40;
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v78, v33);
  return v6;
}
