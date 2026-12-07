/*
 * XREFs of xxxBeginPaint
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserBeginPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetRect
 *     IntersectRect
 *     SetOrClrWF
 *     xxxSendEraseBkgnd
 *     zzzInternalHideCaret
 */

__int64 __fastcall xxxBeginPaint(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // ebx
  int v5; // esi
  int v6; // r12d
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // ebp
  int v12; // eax
  int v13; // r15d
  __int64 v14; // rax
  int v15; // ebx
  int v16; // esi
  int v17; // r12d
  _DWORD *v18; // rax
  int v19; // r14d
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // ebp
  int v23; // eax
  int v24; // r15d
  __int64 v25; // rax
  char v26; // cl
  int v27; // ebx
  int v28; // esi
  int v29; // r12d
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int *v32; // rax
  int v33; // r14d
  int v34; // ebp
  int v35; // eax
  int v36; // r15d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // r13d
  int v42; // ebx
  int v43; // esi
  int v44; // r12d
  _DWORD *v45; // rax
  int v46; // ebp
  int v47; // ecx
  __int64 v48; // rdx
  int v49; // r14d
  int v50; // eax
  int v51; // r15d
  __int64 v52; // rax
  int v53; // ebx
  int v54; // esi
  int v55; // r12d
  _DWORD *v56; // rax
  int v57; // ebp
  int v58; // ecx
  __int64 v59; // rdx
  int v60; // r14d
  int v61; // eax
  int v62; // r15d
  __int64 v63; // rcx
  int v64; // ebx
  int v65; // r15d
  int v66; // r12d
  __int64 v67; // rcx
  unsigned int *v68; // rax
  int v69; // esi
  int v70; // ebp
  __int64 v71; // rdx
  int v72; // eax
  int v73; // r14d
  __int64 v74; // rax
  HRGN v75; // rsi
  HDC DCEx; // rax
  __int64 v77; // rbx
  __int64 v78; // rdx
  __int64 result; // rax
  HRGN NCUpdateRgn; // rbx
  int v81; // esi
  __int64 v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  void *v85; // rax
  int v86; // esi
  int v87; // esi
  int v88; // esi
  __int64 v89; // rbx
  __int64 v90; // rdx
  __int64 v91; // rcx
  void *v92; // rax
  __int64 v93; // rbx
  __int64 v94; // rdx
  __int64 v95; // rcx
  void *v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rcx
  void *v100; // rax
  __int64 v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rcx
  void *v104; // rax
  int v105; // esi
  __int64 v106; // rbx
  __int64 v107; // rdx
  __int64 v108; // rcx
  void *v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 UserSessionState; // rax
  __int64 v113; // rcx
  __int64 v114; // rbx
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 EmptyRgnPublic; // rbx
  __int64 v119; // rcx
  int v120; // ebx
  __int64 v121; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-48h] BYREF
  int v123; // [rsp+70h] [rbp+8h]

  v123 = -16;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 54352) & 0x10000000) == 0 )
  {
    goto LABEL_6;
  }
  v3 = *((_QWORD *)a1 + 5);
  v4 = *(_DWORD *)(v3 + 28);
  v5 = *(_DWORD *)(v3 + 24);
  v6 = *(_DWORD *)(v3 + 232);
  *(_BYTE *)(v3 + 20) |= 4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_6;
  }
  v7 = (_DWORD *)*((_QWORD *)a1 + 5);
  v8 = v7[7];
  v9 = v7[6];
  v10 = (unsigned int)v7[58];
  v11 = v5 ^ v9;
  v12 = v6 ^ v7[58];
  v13 = v4 ^ v8;
  if ( v4 == v8 )
  {
    if ( v11 )
    {
      goto LABEL_84;
    }
    if ( !v12 )
    {
      goto LABEL_6;
    }
  }
  if ( (v13 & 0xB9CF0000) != 0 )
  {
    v105 = -16;
    goto LABEL_88;
  }
LABEL_84:
  if ( (v11 & 0x4E27A9) != 0 )
  {
    v105 = -20;
    v8 = v9;
  }
  else
  {
    if ( (v12 & 0x3F2C0) == 0 )
    {
      goto LABEL_89;
    }
    v105 = -268435456;
    v8 = v10;
  }
LABEL_88:
  DirtyVisRgnTrackers(a1, v10);
  v106 = *(_QWORD *)a1;
  v109 = (void *)ReferenceDwmApiPort(v108, v107);
  DwmAsyncChildStyleChange(v109, v106, v105, v8);
LABEL_89:
  if ( (v11 & 0x200A0381) != 0 || (v13 & 0x1C40000) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1);
  }
LABEL_6:
  v14 = *((_QWORD *)a1 + 5);
  v15 = *(_DWORD *)(v14 + 28);
  v16 = *(_DWORD *)(v14 + 24);
  v17 = *(_DWORD *)(v14 + 232);
  *(_BYTE *)(v14 + 18) &= ~0x40u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_10;
  }
  v18 = (_DWORD *)*((_QWORD *)a1 + 5);
  v19 = v18[7];
  v20 = v18[6];
  v21 = (unsigned int)v18[58];
  v22 = v16 ^ v20;
  v23 = v17 ^ v18[58];
  v24 = v15 ^ v19;
  if ( v15 == v19 )
  {
    if ( v22 )
    {
      goto LABEL_45;
    }
    if ( !v23 )
    {
      goto LABEL_10;
    }
  }
  if ( (v24 & 0xB9CF0000) != 0 )
  {
    v81 = -16;
    goto LABEL_68;
  }
LABEL_45:
  if ( (v22 & 0x4E27A9) != 0 )
  {
    v81 = -20;
    v19 = v20;
  }
  else
  {
    if ( (v23 & 0x3F2C0) == 0 )
    {
      goto LABEL_69;
    }
    v81 = -268435456;
    v19 = v21;
  }
LABEL_68:
  DirtyVisRgnTrackers(a1, v21);
  v89 = *(_QWORD *)a1;
  v92 = (void *)ReferenceDwmApiPort(v91, v90);
  DwmAsyncChildStyleChange(v92, v89, v81, v19);
LABEL_69:
  if ( (v22 & 0x200A0381) != 0 || (v24 & 0x1C40000) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1);
  }
LABEL_10:
  v25 = *((_QWORD *)a1 + 5);
  v26 = *(_BYTE *)(v25 + 17);
  if ( (v26 & 8) != 0 )
  {
    do
    {
      SetOrClrWF(0, a1, 0x120u, 1);
      NCUpdateRgn = (HRGN)GetNCUpdateRgn(a1, 0);
      xxxSendNCPaint(a1, NCUpdateRgn);
      DeleteMaybeSpecialRgn((__int64)NCUpdateRgn);
    }
    while ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0x20) != 0 );
    goto LABEL_15;
  }
  v27 = *(_DWORD *)(v25 + 28);
  v28 = *(_DWORD *)(v25 + 24);
  v29 = *(_DWORD *)(v25 + 232);
  *(_BYTE *)(v25 + 17) = v26 & 0xDF;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_15;
  }
  v32 = (unsigned int *)*((_QWORD *)a1 + 5);
  v33 = v32[7];
  v31 = v32[6];
  v30 = v32[58];
  v34 = v28 ^ v32[6];
  v35 = v29 ^ v32[58];
  v36 = v27 ^ v33;
  if ( v27 == v33 )
  {
    if ( v34 )
    {
      goto LABEL_56;
    }
    if ( !v35 )
    {
      goto LABEL_15;
    }
  }
  if ( (v36 & 0xB9CF0000) != 0 )
  {
    v86 = -16;
    goto LABEL_72;
  }
LABEL_56:
  if ( (v34 & 0x4E27A9) != 0 )
  {
    v86 = -20;
    v33 = v31;
  }
  else
  {
    if ( (v35 & 0x3F2C0) == 0 )
    {
      goto LABEL_73;
    }
    v86 = -268435456;
    v33 = v30;
  }
LABEL_72:
  DirtyVisRgnTrackers(a1, v30);
  v93 = *(_QWORD *)a1;
  v96 = (void *)ReferenceDwmApiPort(v95, v94);
  DwmAsyncChildStyleChange(v96, v93, v86, v33);
LABEL_73:
  LOBYTE(v31) = (v34 & 0x200A0381) == 0;
  if ( ((unsigned __int8)v31 & ((v36 & 0x1C40000) == 0)) == 0 )
  {
    WindowMargins::CheckForChanges(a1, 1);
  }
LABEL_15:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v31, v30);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( a1 == *(struct tagWND **)(CurrentThreadWin32Thread[59] + 408LL) )
  {
    zzzInternalHideCaret(v39, v38);
  }
  v40 = *((_QWORD *)a1 + 5);
  v41 = *(_BYTE *)(v40 + 17) & 2;
  if ( (*(_BYTE *)(v40 + 17) & 2) != 0 )
  {
    v42 = *(_DWORD *)(v40 + 28);
    v43 = *(_DWORD *)(v40 + 24);
    v44 = *(_DWORD *)(v40 + 232);
    *(_BYTE *)(v40 + 17) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_24;
    }
    v45 = (_DWORD *)*((_QWORD *)a1 + 5);
    v46 = v45[7];
    v47 = v45[6];
    v48 = (unsigned int)v45[58];
    v49 = v43 ^ v47;
    v50 = v44 ^ v45[58];
    v51 = v42 ^ v46;
    if ( v42 == v46 )
    {
      if ( v49 )
      {
        goto LABEL_60;
      }
      if ( !v50 )
      {
        goto LABEL_24;
      }
    }
    if ( (v51 & 0xB9CF0000) != 0 )
    {
      v87 = -16;
      goto LABEL_76;
    }
LABEL_60:
    if ( (v49 & 0x4E27A9) != 0 )
    {
      v87 = -20;
      v46 = v47;
    }
    else
    {
      if ( (v50 & 0x3F2C0) == 0 )
      {
        goto LABEL_77;
      }
      v87 = -268435456;
      v46 = v48;
    }
LABEL_76:
    DirtyVisRgnTrackers(a1, v48);
    v97 = *(_QWORD *)a1;
    v100 = (void *)ReferenceDwmApiPort(v99, v98);
    DwmAsyncChildStyleChange(v100, v97, v87, v46);
LABEL_77:
    if ( (v49 & 0x200A0381) != 0 || (v51 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges(a1, 1);
    }
LABEL_24:
    v52 = *((_QWORD *)a1 + 5);
    v53 = *(_DWORD *)(v52 + 28);
    v54 = *(_DWORD *)(v52 + 24);
    v55 = *(_DWORD *)(v52 + 232);
    *(_BYTE *)(v52 + 17) &= ~2u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_28;
    }
    v56 = (_DWORD *)*((_QWORD *)a1 + 5);
    v57 = v56[7];
    v58 = v56[6];
    v59 = (unsigned int)v56[58];
    v60 = v54 ^ v58;
    v61 = v55 ^ v56[58];
    v62 = v53 ^ v57;
    if ( v53 == v57 )
    {
      if ( v60 )
      {
        goto LABEL_64;
      }
      if ( !v61 )
      {
        goto LABEL_28;
      }
    }
    if ( (v62 & 0xB9CF0000) != 0 )
    {
      v88 = -16;
      goto LABEL_80;
    }
LABEL_64:
    if ( (v60 & 0x4E27A9) != 0 )
    {
      v88 = -20;
      v57 = v58;
    }
    else
    {
      if ( (v61 & 0x3F2C0) == 0 )
      {
        goto LABEL_81;
      }
      v88 = -268435456;
      v57 = v59;
    }
LABEL_80:
    DirtyVisRgnTrackers(a1, v59);
    v101 = *(_QWORD *)a1;
    v104 = (void *)ReferenceDwmApiPort(v103, v102);
    DwmAsyncChildStyleChange(v104, v101, v88, v57);
LABEL_81:
    if ( (v60 & 0x200A0381) != 0 || (v62 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges(a1, 1);
    }
  }
LABEL_28:
  v63 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v63 + 136) || (*(_BYTE *)(v63 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    v63 = *((_QWORD *)a1 + 5);
  }
  v64 = *(_DWORD *)(v63 + 28);
  v65 = *(_DWORD *)(v63 + 24);
  v66 = *(_DWORD *)(v63 + 232);
  *(_BYTE *)(v63 + 17) &= ~0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v68 = (unsigned int *)*((_QWORD *)a1 + 5);
    v67 = v68[6];
    v69 = v68[7];
    v70 = v65 ^ v68[6];
    v71 = v68[58];
    v72 = v66 ^ v68[58];
    v73 = v64 ^ v69;
    if ( v64 == v69 )
    {
      if ( v70 )
      {
LABEL_49:
        if ( (v70 & 0x4E27A9) != 0 )
        {
          v123 = -20;
          v69 = v67;
        }
        else
        {
          if ( (v72 & 0x3F2C0) == 0 )
          {
            goto LABEL_53;
          }
          v123 = -268435456;
          v69 = v71;
        }
LABEL_52:
        DirtyVisRgnTrackers(a1, v71);
        v82 = *(_QWORD *)a1;
        v85 = (void *)ReferenceDwmApiPort(v84, v83);
        DwmAsyncChildStyleChange(v85, v82, v123, v69);
LABEL_53:
        LOBYTE(v67) = (v70 & 0x200A0381) == 0;
        if ( ((unsigned __int8)v67 & ((v73 & 0x1C40000) == 0)) == 0 )
        {
          WindowMargins::CheckForChanges(a1, 1);
        }
        goto LABEL_34;
      }
      if ( !v72 )
      {
        goto LABEL_34;
      }
    }
    if ( (v73 & 0xB9CF0000) != 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_49;
  }
LABEL_34:
  v74 = *((_QWORD *)a1 + 5);
  v75 = *(HRGN *)(v74 + 136);
  *(_QWORD *)(v74 + 136) = 0LL;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 2) != 0 && v75 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v67) + 44264) )
    {
      EmptyRgnPublic = CreateEmptyRgnPublic();
      *(_QWORD *)(W32GetUserSessionState(v119) + 44264) = EmptyRgnPublic;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v110) + 44264) )
    {
      UserSessionState = W32GetUserSessionState(v111);
      if ( v75 == (HRGN)1 )
      {
        v120 = *(_DWORD *)(UserSessionState + 50932);
        v121 = W32GetUserSessionState(v113);
        CalcWindowRgn((__int64)a1, *(_QWORD *)(v121 + 44264), (v120 & 0x400) == 0);
      }
      else
      {
        v114 = *(_QWORD *)(UserSessionState + 44264);
        v115 = W32GetUserSessionState(v113);
        GreCombineRgn(*(_QWORD *)(v115 + 44264), v114, (__int64)v75, 2LL);
      }
      v117 = W32GetUserSessionState(v116);
      ++*(_DWORD *)(v117 + 44460);
    }
  }
  *(_QWORD *)(a2 + 28) = 0LL;
  DCEx = _GetDCEx((HWND)a1, v75, 0x10080u);
  *(_QWORD *)a2 = DCEx;
  rcSrc2 = 0LL;
  v77 = (__int64)DCEx;
  if ( (unsigned int)GreGetClipBox((__int64)DCEx, a2 + 12, 1LL) != 1 )
  {
    v78 = *((_QWORD *)a1 + 17);
    if ( *(char *)(*(_QWORD *)(v78 + 8) + 8LL) >= 0
      || (GetRect(a1, (__int64)&rcSrc2, 17), IntersectRect((LPRECT)(a2 + 12), (const RECT *)(a2 + 12), &rcSrc2)) )
    {
      if ( v41 )
      {
        xxxSendEraseBkgnd(a1, v77, v75);
      }
    }
  }
  xxxSendChildNCPaint(a1, v78);
  result = v77;
  *(_DWORD *)(a2 + 8) = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 17LL) >> 2) & 1;
  return result;
}
