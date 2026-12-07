/*
 * XREFs of InternalInvalidate3
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     xxxEndPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IncPaintCount
 *     IncPaintCountInterMoveSize
 *     SetOrClrWF
 */

void __fastcall InternalInvalidate3(struct tagWND *a1, __int64 a2, int a3)
{
  __int64 v4; // r13
  int v6; // r14d
  __int64 v7; // rcx
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  BOOL v12; // ebx
  int v13; // ebx
  int v14; // ebp
  int v15; // r13d
  unsigned int *v16; // rax
  int v17; // r15d
  int v18; // r8d
  int v19; // r12d
  int v20; // eax
  __int64 v21; // rax
  int v22; // r12d
  int v23; // ebx
  int v24; // ebp
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int *v27; // rax
  int v28; // r15d
  int v29; // r14d
  int v30; // eax
  int v31; // r12d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v33; // rax
  int v34; // r12d
  int v35; // r14d
  int v36; // ebx
  _DWORD *v37; // rax
  int v38; // r14d
  int v39; // ebx
  int v40; // r15d
  int v41; // r12d
  __int64 v42; // rax
  int v43; // r15d
  int v44; // ebp
  int v45; // ebx
  _DWORD *v46; // rax
  int v47; // ebp
  int v48; // ebx
  int v49; // r14d
  int v50; // r15d
  __int64 v51; // rax
  __int64 v52; // rax
  struct tagWND *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rcx
  __int64 UserSessionState; // rax
  int v60; // ebp
  __int64 v61; // rbx
  void *v62; // rax
  int v63; // ebp
  int v64; // ebp
  __int64 v65; // rbx
  void *v66; // rax
  __int64 v67; // rbx
  void *v68; // rax
  __int64 v69; // rbx
  void *v70; // rax
  __int64 v71; // r8
  __int64 v72; // rdx
  struct tagTHREADINFO *v73; // rbx
  struct tagTHREADINFO *v74; // rax
  int v75; // [rsp+20h] [rbp-48h]
  int v77; // [rsp+80h] [rbp+18h]
  BOOL v78; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v7 = *((_QWORD *)a1 + 3);
    v8 = 0LL;
    if ( v7 )
    {
      v9 = *(_QWORD *)(v7 + 8);
      if ( v9 )
      {
        v8 = *(struct tagWND **)(v9 + 24);
      }
    }
    if ( a1 == v8 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      return;
    }
  }
  v10 = *((_QWORD *)a1 + 5);
  v11 = v10 + 17;
  v12 = *(_QWORD *)(v10 + 136) || (*(_BYTE *)v11 & 0x10) != 0;
  v78 = v12;
  if ( (a3 & 0x407) == 0 )
  {
    if ( (a3 & 0x838) == 0 || (*(_BYTE *)v11 & 0x20) != 0 && (a3 & 0x8000) == 0 )
    {
      return;
    }
    if ( (a3 & 0x10) != 0 )
    {
      SetOrClrWF(0, a1, 0x110u, 1);
    }
    if ( (a3 & 8) == 0 )
    {
      goto LABEL_54;
    }
    if ( (a3 & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x102u, 1);
    }
    if ( (a3 & 0x800) != 0 )
    {
      SetOrClrWF(0, a1, 0x108u, 1);
    }
    v56 = *((_QWORD *)a1 + 5);
    if ( !*(_QWORD *)(v56 + 136) )
    {
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(v56 + 17) & 8) != 0 )
    {
      if ( v4 != 1 )
      {
LABEL_68:
        if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) == 1LL )
        {
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
          v71 = *((_QWORD *)a1 + 5);
          v72 = *(_QWORD *)(v71 + 136);
          if ( !v72 )
          {
            goto LABEL_60;
          }
          LOBYTE(v71) = ~*(_BYTE *)(v71 + 17);
          if ( !(unsigned int)CalcWindowRgn((__int64)a1, v72, ((unsigned int)v71 >> 3) & 1) )
          {
            goto LABEL_60;
          }
        }
        v57 = GreCombineRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), v4, 4LL);
        if ( !v57 )
        {
          goto LABEL_60;
        }
        if ( v57 != 1 )
        {
LABEL_54:
          if ( v12 )
          {
            v54 = *((_QWORD *)a1 + 5);
            if ( !*(_QWORD *)(v54 + 136) && (*(_BYTE *)(v54 + 17) & 0x10) == 0 )
            {
              DecPaintCount((__int64)a1);
            }
          }
          return;
        }
LABEL_71:
        DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
        SetOrClrWF(0, a1, 0x102u, 1);
        goto LABEL_54;
      }
      v4 = *(_QWORD *)(W32GetUserSessionState(v11) + 50888);
      CalcWindowRgn((__int64)a1, v4, 1);
    }
    if ( v4 == 1 )
    {
      goto LABEL_71;
    }
    goto LABEL_68;
  }
  v77 = -16;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_16;
  }
  v13 = *(_DWORD *)(v10 + 28);
  v14 = *(_DWORD *)(v10 + 24);
  v15 = *(_DWORD *)(v10 + 232);
  *(_BYTE *)v11 |= 0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v16 = (unsigned int *)*((_QWORD *)a1 + 5);
    v17 = v16[7];
    v10 = v16[6];
    v11 = v13 ^ (unsigned int)v17;
    v18 = v16[58];
    v75 = v11;
    v19 = v14 ^ v16[6];
    v20 = v15 ^ v18;
    if ( !(_DWORD)v11 )
    {
      if ( v19 )
      {
        goto LABEL_75;
      }
      if ( !v20 )
      {
        goto LABEL_15;
      }
    }
    if ( (v11 & 0xB9CF0000) != 0 )
    {
      v60 = -16;
      goto LABEL_79;
    }
LABEL_75:
    if ( (v19 & 0x4E27A9) != 0 )
    {
      v60 = -20;
      v17 = v10;
    }
    else
    {
      if ( (v20 & 0x3F2C0) == 0 )
      {
        goto LABEL_80;
      }
      v60 = -268435456;
      v17 = v18;
    }
LABEL_79:
    DirtyVisRgnTrackers(a1, v10);
    v61 = *(_QWORD *)a1;
    v62 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v62, v61, v60, v17);
LABEL_80:
    LOBYTE(v11) = (v19 & 0x200A0381) == 0;
    if ( ((unsigned __int8)v11 & ((v75 & 0x1C40000) == 0)) == 0 )
    {
      WindowMargins::CheckForChanges(a1, 1);
    }
  }
LABEL_15:
  v4 = a2;
LABEL_16:
  if ( !v6 )
  {
    goto LABEL_38;
  }
  v21 = *((_QWORD *)a1 + 5);
  v22 = *(_DWORD *)(v21 + 28);
  v23 = *(_DWORD *)(v21 + 24);
  v24 = *(_DWORD *)(v21 + 232);
  *(_BYTE *)(v21 + 17) &= ~1u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v27 = (unsigned int *)*((_QWORD *)a1 + 5);
    v28 = v27[7];
    v26 = v27[6];
    v25 = v27[58];
    v29 = v23 ^ v27[6];
    v30 = v24 ^ v27[58];
    v31 = v28 ^ v22;
    if ( !v31 )
    {
      if ( v29 )
      {
        goto LABEL_83;
      }
      if ( !v30 )
      {
        goto LABEL_21;
      }
    }
    if ( (v31 & 0xB9CF0000) != 0 )
    {
      v63 = -16;
      goto LABEL_91;
    }
LABEL_83:
    if ( (v29 & 0x4E27A9) != 0 )
    {
      v63 = -20;
      v28 = v26;
    }
    else
    {
      if ( (v30 & 0x3F2C0) == 0 )
      {
LABEL_92:
        if ( (v31 & 0x1C40000) != 0 || (v29 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1);
        }
        goto LABEL_21;
      }
      v63 = -268435456;
      v28 = v25;
    }
LABEL_91:
    DirtyVisRgnTrackers(a1, v25);
    v65 = *(_QWORD *)a1;
    v66 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v66, v65, v63, v28);
    goto LABEL_92;
  }
LABEL_21:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v26, v25);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( *((_QWORD **)a1 + 2) != CurrentThreadWin32Thread )
  {
    SetOrClrWF(1, a1, 0x120u, 1);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 1) != 0 )
    {
      SetOrClrWF(1, a1, 0x402u, 1);
      UserSessionState = W32GetUserSessionState(v58);
      *(_DWORD *)(UserSessionState + 50932) |= a3;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    v33 = *((_QWORD *)a1 + 5);
    v34 = *(_DWORD *)(v33 + 28);
    v35 = *(_DWORD *)(v33 + 24);
    v36 = *(_DWORD *)(v33 + 232);
    *(_BYTE *)(v33 + 17) |= 2u;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      v37 = (_DWORD *)*((_QWORD *)a1 + 5);
      v38 = v37[6] ^ v35;
      v10 = (unsigned int)v37[58];
      v39 = v10 ^ v36;
      v40 = v37[7];
      v41 = v40 ^ v34;
      if ( !v41 )
      {
        if ( v38 )
        {
          goto LABEL_87;
        }
        if ( !v39 )
        {
          goto LABEL_29;
        }
      }
      if ( (v41 & 0xB9CF0000) != 0 )
      {
        v64 = -16;
        goto LABEL_102;
      }
LABEL_87:
      if ( (v38 & 0x4E27A9) != 0 )
      {
        v64 = -20;
        v40 = v37[6];
      }
      else
      {
        if ( (v39 & 0x3F2C0) == 0 )
        {
LABEL_103:
          if ( (v41 & 0x1C40000) != 0 || (v38 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges(a1, 1);
          }
          goto LABEL_29;
        }
        v64 = -268435456;
        v40 = v37[58];
      }
LABEL_102:
      DirtyVisRgnTrackers(a1, v10);
      v69 = *(_QWORD *)a1;
      v70 = (void *)ReferenceDwmApiPort();
      DwmAsyncChildStyleChange(v70, v69, v64, v40);
      goto LABEL_103;
    }
  }
LABEL_29:
  if ( (a3 & 0x400) == 0 )
  {
    goto LABEL_34;
  }
  v42 = *((_QWORD *)a1 + 5);
  v43 = *(_DWORD *)(v42 + 28);
  v44 = *(_DWORD *)(v42 + 24);
  v45 = *(_DWORD *)(v42 + 232);
  *(_BYTE *)(v42 + 17) |= 8u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_34;
  }
  v46 = (_DWORD *)*((_QWORD *)a1 + 5);
  v47 = v46[6] ^ v44;
  v10 = (unsigned int)v46[58];
  v48 = v10 ^ v45;
  v49 = v46[7];
  v50 = v49 ^ v43;
  if ( !v50 )
  {
    if ( v47 )
    {
      goto LABEL_95;
    }
    if ( !v48 )
    {
      goto LABEL_34;
    }
  }
  if ( (v50 & 0xB9CF0000) != 0 )
  {
LABEL_98:
    DirtyVisRgnTrackers(a1, v10);
    v67 = *(_QWORD *)a1;
    v68 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v68, v67, v77, v49);
    goto LABEL_99;
  }
LABEL_95:
  if ( (v47 & 0x4E27A9) != 0 )
  {
    v77 = -20;
    v49 = v46[6];
    goto LABEL_98;
  }
  if ( (v48 & 0x3F2C0) != 0 )
  {
    v77 = -268435456;
    v49 = v46[58];
    goto LABEL_98;
  }
LABEL_99:
  if ( (v50 & 0x1C40000) != 0 || (v47 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1);
  }
LABEL_34:
  v51 = *((_QWORD *)a1 + 5);
  v11 = *(_QWORD *)(v51 + 136);
  if ( v11 != 1 )
  {
    if ( v4 == 1 )
    {
      goto LABEL_60;
    }
    if ( v11 )
    {
      if ( (unsigned int)GreCombineRgn(v11, *(_QWORD *)(v51 + 136), v4, 2LL) )
      {
        goto LABEL_38;
      }
LABEL_60:
      DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
      goto LABEL_38;
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
    v55 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
    if ( !v55 || !(unsigned int)GreCombineRgn(v55, v4, 0LL, 5LL) )
    {
      goto LABEL_60;
    }
  }
LABEL_38:
  if ( !v78 )
  {
    v52 = *((_QWORD *)a1 + 5);
    if ( *(_QWORD *)(v52 + 136) || (*(_BYTE *)(v52 + 17) & 0x10) != 0 )
    {
      if ( (a3 & 0x20000) == 0 )
      {
        v53 = a1;
LABEL_47:
        IncPaintCount((__int64)v53);
        return;
      }
      v73 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      v74 = PtiCurrent(v11, v10);
      v53 = a1;
      if ( v73 == v74 )
      {
        goto LABEL_47;
      }
      IncPaintCountInterMoveSize((__int64)a1);
    }
  }
}
