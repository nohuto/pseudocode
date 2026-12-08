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
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct tagITEM *v20; // r14
  unsigned int v21; // r15d
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  bool v33; // r15
  __int64 v34; // rax
  int v35; // ecx
  int *v36; // r8
  int v37; // ecx
  __int64 v38; // [rsp+30h] [rbp-49h] BYREF
  tagRECT qrc; // [rsp+38h] [rbp-41h] BYREF
  int v40; // [rsp+48h] [rbp-31h]
  int v41; // [rsp+4Ch] [rbp-2Dh]
  tagRECT v42; // [rsp+50h] [rbp-29h] BYREF
  struct tagTHREADINFO *v43; // [rsp+68h] [rbp-11h]
  HFONT v44; // [rsp+70h] [rbp-9h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v46[9]; // [rsp+88h] [rbp+Fh] BYREF
  int v47; // [rsp+E8h] [rbp+6Fh]
  int v48; // [rsp+F8h] [rbp+7Fh]

  v3 = 0;
  qrc = 0LL;
  v7 = PtiCurrent((__int64)a1, (__int64)a2);
  v8 = *((_QWORD *)a2 + 5);
  v9 = 0;
  v43 = v7;
  v38 = 0LL;
  v47 = 0;
  v10 = *(_DWORD *)(v8 + 40) & 1;
  v40 = v10;
  if ( !IsInsideUserApiHook(v11) || !a3 )
  {
    a3 = (struct tagWND *)*((_QWORD *)a2 + 10);
  }
  GreGetDCPoint((__int64)a1, 4LL, (__int64)&v38);
  DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)a3);
  v44 = GreSelectFont(a1, *(_QWORD *)(DpiMetricsForWindow + 8));
  TextAlign = GreGetTextAlign((__int64)a1);
  v14 = (_QWORD *)*((_QWORD *)a2 + 11);
  v41 = TextAlign;
  if ( v14 )
  {
    v14 = (_QWORD *)*v14;
    if ( (*(_DWORD *)v14 & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)a1, TextAlign | 0x100);
    }
  }
  v48 = CalcbfExtra((__int64)v14);
  v17 = PtiCurrent(v16, v15);
  Win32HM_LockIntoThread<1>((__int64)v17, (__int64)a3, (__int64 *)BugCheckParameter3);
  v18 = *((_QWORD *)a2 + 5);
  if ( *(_QWORD *)(v18 + 24) )
  {
    goto LABEL_5;
  }
  if ( IsInsideUserApiHook(v18) && v10 )
  {
    v33 = 0;
    if ( a3 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v42, (__int64)a2);
      v3 = 1;
      if ( (unsigned int)xxxSendUAHInitMenuMessage(a3, (__int64)&v42) )
      {
        v33 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v42.left, v19);
    }
    if ( v33 )
    {
      xxxSendUAHMenuMessage(a3, 0x91u);
LABEL_5:
      v9 = GreSetBkMode(a1, 1);
      v47 = v9;
      goto LABEL_6;
    }
    a3 = (struct tagWND *)*((_QWORD *)a2 + 10);
    Win32HM_ExchangeThreadLock<1>((__int64)a3, (__int64)BugCheckParameter3);
  }
LABEL_6:
  if ( (*((_DWORD *)a2 + 31) & 3) != 0 )
  {
    v34 = MNGetpItemFromIndex((__int64)a2, *((_DWORD *)a2 + 29));
    v20 = (struct tagITEM *)v34;
    if ( v34 )
    {
      LODWORD(v34) = *(_DWORD *)(*(_QWORD *)v34 + 68LL);
    }
    GreSetViewportOrg((__int64)a1, v38, HIDWORD(v38) - v34);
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
    v23 = v40;
    v19 = 1024LL;
    while ( 1 )
    {
      if ( !v20 )
      {
LABEL_25:
        v9 = v47;
        goto LABEL_26;
      }
      v24 = **(_DWORD **)v20;
      if ( (v24 & 0x20) != 0 && v23 )
      {
        if ( (v24 & 0x2000) != 0 && v21 )
        {
          v35 = *(_DWORD *)(*((_QWORD *)v20 - 12) + 64LL);
        }
        else
        {
          v35 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
        }
        qrc.top = 0;
        qrc.left = v35 - 3;
        qrc.right = v35 - 1;
        qrc.bottom = *((_DWORD *)a2 + 17);
        DrawEdge((HDC)a1, &qrc, 2u, v48 | 5);
      }
      v25 = **(_DWORD **)v20;
      if ( (v25 & 0x800) == 0 || (v25 & 0x100) != 0 && *((_WORD *)v43 + 340) >= 0x400u )
      {
        break;
      }
      if ( (unsigned int)MNIsUAHMenu(a2) )
      {
        break;
      }
      v36 = *(int **)v20;
      v37 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
      v42.top = (*(_DWORD *)(*(_QWORD *)v20 + 76LL) >> 1) - 1 + *(_DWORD *)(*(_QWORD *)v20 + 68LL);
      v42.left = v37 + 1;
      v42.right = v36[18] - 1 + v37;
      v42.bottom = v42.top + 2;
      DrawEdge((HDC)a1, &v42, 2u, v48 | 0xA);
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
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, (__int64)a2);
    if ( a3 )
    {
      v26 = *((_QWORD *)a3 + 5);
      v27 = *(_DWORD *)(v26 + 288) & 0xF;
      if ( v27 == 3 )
      {
        LODWORD(CurrentProcessWin32Process) = (*(_DWORD *)(v26 + 288) >> 8) & 0x1FF;
      }
      else
      {
        if ( (*(_DWORD *)(v26 + 232) & 0x400) == 0 )
        {
          if ( v27
            || (v28 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 496LL)) == 0
            || (*(_DWORD *)(**(_QWORD **)(v28 + 8) + 64LL) & 1) == 0 )
          {
            LOWORD(CurrentProcessWin32Process) = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 464LL) + 272LL);
            goto LABEL_22;
          }
          goto LABEL_21;
        }
        LOWORD(CurrentProcessWin32Process) = GetWindowDpiLastNotify((__int64)a3);
      }
    }
    else
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
      {
LABEL_21:
        LOWORD(CurrentProcessWin32Process) = 96;
        goto LABEL_22;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v30);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      LOWORD(CurrentProcessWin32Process) = *(_WORD *)(CurrentProcessWin32Process + 272);
    }
LABEL_22:
    xxxDrawMenuItem(a1, CurrentProcessWin32Process, v46, (__int64)v20, 0, a3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v46, v31);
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
  GreSetViewportOrg((__int64)a1, v38, SHIDWORD(v38));
  GreSetTextAlign((__int64)a1, v41);
  GreSelectFont(a1, (__int64)v44);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v32);
}
