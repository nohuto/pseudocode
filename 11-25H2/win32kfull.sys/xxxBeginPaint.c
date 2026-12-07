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

HDC __fastcall xxxBeginPaint(HWND hWnd, __int64 a2)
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
  __int64 v38; // rax
  int v39; // r13d
  int v40; // ebx
  int v41; // esi
  int v42; // r12d
  _DWORD *v43; // rax
  int v44; // ebp
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // r14d
  int v48; // eax
  int v49; // r15d
  __int64 v50; // rax
  int v51; // ebx
  int v52; // esi
  int v53; // r12d
  _DWORD *v54; // rax
  int v55; // ebp
  int v56; // ecx
  __int64 v57; // rdx
  int v58; // r14d
  int v59; // eax
  int v60; // r15d
  __int64 v61; // rcx
  int v62; // ebx
  int v63; // r15d
  int v64; // r12d
  __int64 v65; // rdx
  __int64 v66; // rcx
  unsigned int *v67; // rax
  int v68; // esi
  int v69; // ebp
  int v70; // eax
  int v71; // r14d
  __int64 v72; // rax
  HRGN v73; // rsi
  HDC DCEx; // rax
  HDC v75; // rbx
  HDC result; // rax
  HRGN NCUpdateRgn; // rbx
  int v78; // esi
  __int64 v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  void *v82; // rax
  int v83; // esi
  int v84; // esi
  int v85; // esi
  __int64 v86; // rbx
  __int64 v87; // rdx
  __int64 v88; // rcx
  void *v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  void *v93; // rax
  __int64 v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rcx
  void *v97; // rax
  __int64 v98; // rbx
  __int64 v99; // rdx
  __int64 v100; // rcx
  void *v101; // rax
  int v102; // esi
  __int64 v103; // rbx
  __int64 v104; // rdx
  __int64 v105; // rcx
  void *v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 UserSessionState; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rbx
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 EmptyRgnPublic; // rbx
  __int64 v120; // rdx
  __int64 v121; // rcx
  int v122; // ebx
  __int64 v123; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-48h] BYREF
  int v125; // [rsp+70h] [rbp+8h]

  v125 = -16;
  if ( (*(_DWORD *)(W32GetUserSessionState(hWnd, a2) + 54352) & 0x10000000) == 0 )
  {
    goto LABEL_6;
  }
  v3 = *((_QWORD *)hWnd + 5);
  v4 = *(_DWORD *)(v3 + 28);
  v5 = *(_DWORD *)(v3 + 24);
  v6 = *(_DWORD *)(v3 + 232);
  *(_BYTE *)(v3 + 20) |= 4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
  {
    goto LABEL_6;
  }
  v7 = (_DWORD *)*((_QWORD *)hWnd + 5);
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
    v102 = -16;
    goto LABEL_88;
  }
LABEL_84:
  if ( (v11 & 0x4E27A9) != 0 )
  {
    v102 = -20;
    v8 = v9;
  }
  else
  {
    if ( (v12 & 0x3F2C0) == 0 )
    {
      goto LABEL_89;
    }
    v102 = -268435456;
    v8 = v10;
  }
LABEL_88:
  DirtyVisRgnTrackers((struct tagWND *)hWnd, v10);
  v103 = *(_QWORD *)hWnd;
  v106 = (void *)ReferenceDwmApiPort(v105, v104);
  DwmAsyncChildStyleChange(v106, v103, v102, v8);
LABEL_89:
  if ( (v11 & 0x200A0381) != 0 || (v13 & 0x1C40000) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
  }
LABEL_6:
  v14 = *((_QWORD *)hWnd + 5);
  v15 = *(_DWORD *)(v14 + 28);
  v16 = *(_DWORD *)(v14 + 24);
  v17 = *(_DWORD *)(v14 + 232);
  *(_BYTE *)(v14 + 18) &= ~0x40u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
  {
    goto LABEL_10;
  }
  v18 = (_DWORD *)*((_QWORD *)hWnd + 5);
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
    v78 = -16;
    goto LABEL_68;
  }
LABEL_45:
  if ( (v22 & 0x4E27A9) != 0 )
  {
    v78 = -20;
    v19 = v20;
  }
  else
  {
    if ( (v23 & 0x3F2C0) == 0 )
    {
      goto LABEL_69;
    }
    v78 = -268435456;
    v19 = v21;
  }
LABEL_68:
  DirtyVisRgnTrackers((struct tagWND *)hWnd, v21);
  v86 = *(_QWORD *)hWnd;
  v89 = (void *)ReferenceDwmApiPort(v88, v87);
  DwmAsyncChildStyleChange(v89, v86, v78, v19);
LABEL_69:
  if ( (v22 & 0x200A0381) != 0 || (v24 & 0x1C40000) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
  }
LABEL_10:
  v25 = *((_QWORD *)hWnd + 5);
  v26 = *(_BYTE *)(v25 + 17);
  if ( (v26 & 8) != 0 )
  {
    do
    {
      SetOrClrWF(0, (struct tagWND *)hWnd, 0x120u, 1);
      NCUpdateRgn = (HRGN)GetNCUpdateRgn((struct tagWND *)hWnd, 0);
      xxxSendNCPaint((struct tagWND *)hWnd, NCUpdateRgn);
      DeleteMaybeSpecialRgn((__int64)NCUpdateRgn);
    }
    while ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 17LL) & 0x20) != 0 );
    goto LABEL_15;
  }
  v27 = *(_DWORD *)(v25 + 28);
  v28 = *(_DWORD *)(v25 + 24);
  v29 = *(_DWORD *)(v25 + 232);
  *(_BYTE *)(v25 + 17) = v26 & 0xDF;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
  {
    goto LABEL_15;
  }
  v32 = (unsigned int *)*((_QWORD *)hWnd + 5);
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
    v83 = -16;
    goto LABEL_72;
  }
LABEL_56:
  if ( (v34 & 0x4E27A9) != 0 )
  {
    v83 = -20;
    v33 = v31;
  }
  else
  {
    if ( (v35 & 0x3F2C0) == 0 )
    {
      goto LABEL_73;
    }
    v83 = -268435456;
    v33 = v30;
  }
LABEL_72:
  DirtyVisRgnTrackers((struct tagWND *)hWnd, v30);
  v90 = *(_QWORD *)hWnd;
  v93 = (void *)ReferenceDwmApiPort(v92, v91);
  DwmAsyncChildStyleChange(v93, v90, v83, v33);
LABEL_73:
  LOBYTE(v31) = (v34 & 0x200A0381) == 0;
  if ( ((unsigned __int8)v31 & ((v36 & 0x1C40000) == 0)) == 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
  }
LABEL_15:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v31, v30);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( hWnd == *(HWND *)(CurrentThreadWin32Thread[59] + 408LL) )
  {
    zzzInternalHideCaret();
  }
  v38 = *((_QWORD *)hWnd + 5);
  v39 = *(_BYTE *)(v38 + 17) & 2;
  if ( (*(_BYTE *)(v38 + 17) & 2) != 0 )
  {
    v40 = *(_DWORD *)(v38 + 28);
    v41 = *(_DWORD *)(v38 + 24);
    v42 = *(_DWORD *)(v38 + 232);
    *(_BYTE *)(v38 + 17) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
    {
      goto LABEL_24;
    }
    v43 = (_DWORD *)*((_QWORD *)hWnd + 5);
    v44 = v43[7];
    v45 = v43[6];
    v46 = (unsigned int)v43[58];
    v47 = v41 ^ v45;
    v48 = v42 ^ v43[58];
    v49 = v40 ^ v44;
    if ( v40 == v44 )
    {
      if ( v47 )
      {
        goto LABEL_60;
      }
      if ( !v48 )
      {
        goto LABEL_24;
      }
    }
    if ( (v49 & 0xB9CF0000) != 0 )
    {
      v84 = -16;
      goto LABEL_76;
    }
LABEL_60:
    if ( (v47 & 0x4E27A9) != 0 )
    {
      v84 = -20;
      v44 = v45;
    }
    else
    {
      if ( (v48 & 0x3F2C0) == 0 )
      {
        goto LABEL_77;
      }
      v84 = -268435456;
      v44 = v46;
    }
LABEL_76:
    DirtyVisRgnTrackers((struct tagWND *)hWnd, v46);
    v94 = *(_QWORD *)hWnd;
    v97 = (void *)ReferenceDwmApiPort(v96, v95);
    DwmAsyncChildStyleChange(v97, v94, v84, v44);
LABEL_77:
    if ( (v47 & 0x200A0381) != 0 || (v49 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
    }
LABEL_24:
    v50 = *((_QWORD *)hWnd + 5);
    v51 = *(_DWORD *)(v50 + 28);
    v52 = *(_DWORD *)(v50 + 24);
    v53 = *(_DWORD *)(v50 + 232);
    *(_BYTE *)(v50 + 17) &= ~2u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
    {
      goto LABEL_28;
    }
    v54 = (_DWORD *)*((_QWORD *)hWnd + 5);
    v55 = v54[7];
    v56 = v54[6];
    v57 = (unsigned int)v54[58];
    v58 = v52 ^ v56;
    v59 = v53 ^ v54[58];
    v60 = v51 ^ v55;
    if ( v51 == v55 )
    {
      if ( v58 )
      {
        goto LABEL_64;
      }
      if ( !v59 )
      {
        goto LABEL_28;
      }
    }
    if ( (v60 & 0xB9CF0000) != 0 )
    {
      v85 = -16;
      goto LABEL_80;
    }
LABEL_64:
    if ( (v58 & 0x4E27A9) != 0 )
    {
      v85 = -20;
      v55 = v56;
    }
    else
    {
      if ( (v59 & 0x3F2C0) == 0 )
      {
        goto LABEL_81;
      }
      v85 = -268435456;
      v55 = v57;
    }
LABEL_80:
    DirtyVisRgnTrackers((struct tagWND *)hWnd, v57);
    v98 = *(_QWORD *)hWnd;
    v101 = (void *)ReferenceDwmApiPort(v100, v99);
    DwmAsyncChildStyleChange(v101, v98, v85, v55);
LABEL_81:
    if ( (v58 & 0x200A0381) != 0 || (v60 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
    }
  }
LABEL_28:
  v61 = *((_QWORD *)hWnd + 5);
  if ( *(_QWORD *)(v61 + 136) || (*(_BYTE *)(v61 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)hWnd);
    v61 = *((_QWORD *)hWnd + 5);
  }
  v62 = *(_DWORD *)(v61 + 28);
  v63 = *(_DWORD *)(v61 + 24);
  v64 = *(_DWORD *)(v61 + 232);
  *(_BYTE *)(v61 + 17) &= ~0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
  {
    v67 = (unsigned int *)*((_QWORD *)hWnd + 5);
    v66 = v67[6];
    v68 = v67[7];
    v69 = v63 ^ v67[6];
    v65 = v67[58];
    v70 = v64 ^ v67[58];
    v71 = v62 ^ v68;
    if ( v62 == v68 )
    {
      if ( v69 )
      {
LABEL_49:
        if ( (v69 & 0x4E27A9) != 0 )
        {
          v125 = -20;
          v68 = v66;
        }
        else
        {
          if ( (v70 & 0x3F2C0) == 0 )
          {
            goto LABEL_53;
          }
          v125 = -268435456;
          v68 = v65;
        }
LABEL_52:
        DirtyVisRgnTrackers((struct tagWND *)hWnd, v65);
        v79 = *(_QWORD *)hWnd;
        v82 = (void *)ReferenceDwmApiPort(v81, v80);
        DwmAsyncChildStyleChange(v82, v79, v125, v68);
LABEL_53:
        LOBYTE(v66) = (v69 & 0x200A0381) == 0;
        if ( ((unsigned __int8)v66 & ((v71 & 0x1C40000) == 0)) == 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)hWnd, 1LL);
        }
        goto LABEL_34;
      }
      if ( !v70 )
      {
        goto LABEL_34;
      }
    }
    if ( (v71 & 0xB9CF0000) != 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_49;
  }
LABEL_34:
  v72 = *((_QWORD *)hWnd + 5);
  v73 = *(HRGN *)(v72 + 136);
  *(_QWORD *)(v72 + 136) = 0LL;
  if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 20LL) & 2) != 0 && v73 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v66, v65) + 44264) )
    {
      EmptyRgnPublic = CreateEmptyRgnPublic();
      *(_QWORD *)(W32GetUserSessionState(v121, v120) + 44264) = EmptyRgnPublic;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v108, v107) + 44264) )
    {
      UserSessionState = W32GetUserSessionState(v110, v109);
      if ( v73 == (HRGN)1 )
      {
        v122 = *(_DWORD *)(UserSessionState + 50932);
        v123 = W32GetUserSessionState(v113, v112);
        CalcWindowRgn((__int64)hWnd, *(_QWORD *)(v123 + 44264), (v122 & 0x400) == 0);
      }
      else
      {
        v114 = *(_QWORD *)(UserSessionState + 44264);
        v115 = W32GetUserSessionState(v113, v112);
        GreCombineRgn(*(_QWORD *)(v115 + 44264), v114, (__int64)v73, 2LL);
      }
      v118 = W32GetUserSessionState(v117, v116);
      ++*(_DWORD *)(v118 + 44460);
    }
  }
  *(_QWORD *)(a2 + 28) = 0LL;
  DCEx = _GetDCEx(hWnd, v73, 0x10080u);
  *(_QWORD *)a2 = DCEx;
  rcSrc2 = 0LL;
  v75 = DCEx;
  if ( (unsigned int)GreGetClipBox((__int64)DCEx, a2 + 12, 1LL) != 1 )
  {
    if ( *(char *)(*(_QWORD *)(*((_QWORD *)hWnd + 17) + 8LL) + 8LL) >= 0
      || (GetRect((const struct tagWND *)hWnd, (__int64)&rcSrc2, 17),
          IntersectRect((LPRECT)(a2 + 12), (const RECT *)(a2 + 12), &rcSrc2)) )
    {
      if ( v39 )
      {
        xxxSendEraseBkgnd((struct tagWND *)hWnd, v75, v73);
      }
    }
  }
  xxxSendChildNCPaint((struct tagWND *)hWnd);
  result = v75;
  *(_DWORD *)(a2 + 8) = (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 17LL) >> 2) & 1;
  return result;
}
