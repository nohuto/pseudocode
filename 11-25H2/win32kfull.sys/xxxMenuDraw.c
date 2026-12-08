/*
 * XREFs of xxxMenuDraw
 * Callers:
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxPaintMenuBar
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?CalcbfExtra@@YAIXZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DrawEdge
 *     GetDpiMetricsForWindow
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxDrawMenuItem
 *     xxxSendUAHInitMenuMessage
 *     xxxSendUAHMenuMessage
 */

void __fastcall xxxMenuDraw(Gre::Base *a1, struct tagMENU *a2, struct tagWND *a3)
{
  char v3; // r14
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  int v9; // r12d
  int v10; // r15d
  __int64 v11; // rcx
  __int64 DpiMetricsForWindow; // rax
  int TextAlign; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct tagITEM *v20; // r14
  unsigned int v21; // r15d
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // rax
  unsigned int WindowDpiLastNotify; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  bool v34; // r15
  __int64 v35; // rax
  int v36; // ecx
  int *v37; // r8
  int v38; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v40; // [rsp+30h] [rbp-49h] BYREF
  tagRECT qrc; // [rsp+38h] [rbp-41h] BYREF
  int v42; // [rsp+48h] [rbp-31h]
  int v43; // [rsp+4Ch] [rbp-2Dh]
  tagRECT v44; // [rsp+50h] [rbp-29h] BYREF
  struct tagTHREADINFO *v45; // [rsp+68h] [rbp-11h]
  HFONT v46; // [rsp+70h] [rbp-9h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v48[9]; // [rsp+88h] [rbp+Fh] BYREF
  int v49; // [rsp+E8h] [rbp+6Fh]
  int v50; // [rsp+F8h] [rbp+7Fh]

  v3 = 0;
  qrc = 0LL;
  v7 = PtiCurrent();
  v8 = *((_QWORD *)a2 + 5);
  v9 = 0;
  v45 = v7;
  v40 = 0LL;
  v49 = 0;
  v10 = *(_DWORD *)(v8 + 40) & 1;
  v42 = v10;
  if ( !IsInsideUserApiHook(v11, v8) || !a3 )
  {
    a3 = (struct tagWND *)*((_QWORD *)a2 + 10);
  }
  GreGetDCPoint((__int64)a1, 4LL, (__int64)&v40);
  DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)a3);
  v46 = GreSelectFont(a1, *(_QWORD *)(DpiMetricsForWindow + 8));
  TextAlign = GreGetTextAlign((__int64)a1);
  v15 = (_QWORD *)*((_QWORD *)a2 + 11);
  v43 = TextAlign;
  if ( v15 )
  {
    v15 = (_QWORD *)*v15;
    if ( (*(_DWORD *)v15 & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)a1, TextAlign | 0x100);
    }
  }
  v50 = CalcbfExtra((__int64)v15, v14);
  v16 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v16, (__int64)a3, (__int64 *)BugCheckParameter3);
  v18 = *((_QWORD *)a2 + 5);
  if ( *(_QWORD *)(v18 + 24) )
  {
    goto LABEL_5;
  }
  if ( IsInsideUserApiHook(v18, v17) && v10 )
  {
    v34 = 0;
    if ( a3 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v44, (__int64)a2);
      v3 = 1;
      if ( (unsigned int)xxxSendUAHInitMenuMessage(a3, (__int64)&v44) )
      {
        v34 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v44.left, v19);
    }
    if ( v34 )
    {
      xxxSendUAHMenuMessage(a3, 0x91u);
LABEL_5:
      v9 = GreSetBkMode(a1, 1);
      v49 = v9;
      goto LABEL_6;
    }
    a3 = (struct tagWND *)*((_QWORD *)a2 + 10);
    Win32HM_ExchangeThreadLock<1>((__int64)a3, (__int64)BugCheckParameter3);
  }
LABEL_6:
  if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
  {
    v35 = MNGetpItemFromIndex((__int64)a2, *((_DWORD *)a2 + 29));
    v20 = (struct tagITEM *)v35;
    if ( v35 )
    {
      LODWORD(v35) = *(_DWORD *)(*(_QWORD *)v35 + 68LL);
    }
    GreSetViewportOrg((__int64)a1, v40, HIDWORD(v40) - v35);
    v21 = *((_DWORD *)a2 + 29);
  }
  else
  {
    v20 = (struct tagITEM *)*((_QWORD *)a2 + 11);
    v21 = 0;
  }
  v22 = 0;
  if ( v21 < *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
  {
    v23 = v42;
    v19 = 1024LL;
    while ( 1 )
    {
      if ( !v20 )
      {
LABEL_25:
        v9 = v49;
        goto LABEL_26;
      }
      v24 = **(_DWORD **)v20;
      if ( (v24 & 0x20) != 0 && v23 )
      {
        if ( (v24 & 0x2000) != 0 && v21 )
        {
          v36 = *(_DWORD *)(*((_QWORD *)v20 - 12) + 64LL);
        }
        else
        {
          v36 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
        }
        qrc.top = 0;
        qrc.left = v36 - 3;
        qrc.right = v36 - 1;
        qrc.bottom = *((_DWORD *)a2 + 17);
        DrawEdge((HDC)a1, &qrc, 2u, v50 | 5);
      }
      v25 = **(_DWORD **)v20;
      if ( (v25 & 0x800) == 0 || (v25 & 0x100) != 0 && *((_WORD *)v45 + 340) >= 0x400u )
      {
        break;
      }
      if ( (unsigned int)MNIsUAHMenu(a2, 1024LL) )
      {
        break;
      }
      v37 = *(int **)v20;
      v38 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
      v44.top = (*(_DWORD *)(*(_QWORD *)v20 + 76LL) >> 1) - 1 + *(_DWORD *)(*(_QWORD *)v20 + 68LL);
      v44.left = v38 + 1;
      v44.right = v37[18] - 1 + v38;
      v44.bottom = v44.top + 2;
      DrawEdge((HDC)a1, &v44, 2u, v50 | 0xA);
      MNDrawInsertionBar(a1, v20);
LABEL_23:
      if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
      {
        v22 += *(_DWORD *)(*(_QWORD *)v20 + 76LL);
        if ( v22 > *((_DWORD *)a2 + 17) )
        {
          goto LABEL_25;
        }
      }
LABEL_24:
      v20 = (struct tagITEM *)MNGetpItemFromIndex((__int64)a2, ++v21);
      v19 = 1024LL;
      if ( v21 >= *(_DWORD *)(*((_QWORD *)a2 + 5) + 44LL) )
      {
        goto LABEL_25;
      }
    }
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v48, (__int64)a2);
    if ( a3 )
    {
      v28 = *((_QWORD *)a3 + 5);
      v29 = *(_DWORD *)(v28 + 288) & 0xF;
      if ( v29 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v28 + 288) >> 8) & 0x1FF;
      }
      else
      {
        if ( (*(_DWORD *)(v28 + 232) & 0x400) == 0 )
        {
          if ( v29
            || (v30 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 496LL)) == 0
            || (*(_DWORD *)(**(_QWORD **)(v30 + 8) + 64LL) & 1) == 0 )
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 464LL) + 272LL);
            goto LABEL_22;
          }
          goto LABEL_21;
        }
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a3);
      }
    }
    else
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext(v27, v26) & 0xF) == 0 )
      {
LABEL_21:
        WindowDpiLastNotify = 96;
        goto LABEL_22;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v32);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      WindowDpiLastNotify = *(unsigned __int16 *)(CurrentProcessWin32Process + 272);
    }
LABEL_22:
    xxxDrawMenuItem(a1, WindowDpiLastNotify, v48, (__int64)v20, 0, a3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v48, v33);
    if ( !MNIspItemValid((__int64)a2, (__int64)v20) )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
LABEL_26:
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
  if ( v9 )
  {
    GreSetBkMode(a1, v9);
  }
  GreSetViewportOrg((__int64)a1, v40, SHIDWORD(v40));
  GreSetTextAlign((__int64)a1, v43);
  GreSelectFont(a1, (__int64)v46);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
}
