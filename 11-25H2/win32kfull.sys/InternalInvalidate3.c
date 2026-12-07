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
  _BYTE *v11; // rcx
  BOOL v12; // ebx
  int v13; // ebx
  int v14; // ebp
  int v15; // r13d
  unsigned int *v16; // rax
  int v17; // r15d
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r12d
  int v21; // eax
  __int64 v22; // rax
  int v23; // r12d
  int v24; // ebx
  int v25; // ebp
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int *v28; // rax
  int v29; // r15d
  int v30; // r14d
  int v31; // eax
  int v32; // r12d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v34; // rax
  int v35; // r12d
  int v36; // r14d
  int v37; // ebx
  _DWORD *v38; // rax
  int v39; // r14d
  __int64 v40; // rdx
  int v41; // ebx
  int v42; // r15d
  int v43; // r12d
  __int64 v44; // rax
  int v45; // r15d
  int v46; // ebp
  int v47; // ebx
  _DWORD *v48; // rax
  int v49; // ebp
  __int64 v50; // rdx
  int v51; // ebx
  int v52; // r14d
  int v53; // r15d
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 UserSessionState; // rax
  int v65; // ebp
  __int64 v66; // rbx
  void *v67; // rax
  int v68; // ebp
  int v69; // ebp
  __int64 v70; // rbx
  void *v71; // rax
  __int64 v72; // rbx
  void *v73; // rax
  __int64 v74; // rbx
  void *v75; // rax
  __int64 v76; // r8
  __int64 v77; // rdx
  struct tagTHREADINFO *v78; // rbx
  struct tagTHREADINFO *v79; // rax
  int v80; // [rsp+20h] [rbp-48h]
  int v82; // [rsp+80h] [rbp+18h]
  BOOL v83; // [rsp+88h] [rbp+20h]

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
  v11 = (_BYTE *)(v10 + 17);
  v12 = *(_QWORD *)(v10 + 136) || (*v11 & 0x10) != 0;
  v83 = v12;
  if ( (a3 & 0x407) == 0 )
  {
    if ( (a3 & 0x838) == 0 || (*v11 & 0x20) != 0 && (a3 & 0x8000) == 0 )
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
    v60 = *((_QWORD *)a1 + 5);
    if ( !*(_QWORD *)(v60 + 136) )
    {
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(v60 + 17) & 8) != 0 )
    {
      if ( v4 != 1 )
      {
LABEL_68:
        if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) == 1LL )
        {
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
          v76 = *((_QWORD *)a1 + 5);
          v77 = *(_QWORD *)(v76 + 136);
          if ( !v77 )
          {
            goto LABEL_60;
          }
          LOBYTE(v76) = ~*(_BYTE *)(v76 + 17);
          if ( !(unsigned int)CalcWindowRgn((__int64)a1, v77, ((unsigned int)v76 >> 3) & 1) )
          {
            goto LABEL_60;
          }
        }
        v61 = GreCombineRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), v4, 4LL);
        if ( !v61 )
        {
          goto LABEL_60;
        }
        if ( v61 != 1 )
        {
LABEL_54:
          if ( v12 )
          {
            v58 = *((_QWORD *)a1 + 5);
            if ( !*(_QWORD *)(v58 + 136) && (*(_BYTE *)(v58 + 17) & 0x10) == 0 )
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
      v4 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 50888);
      CalcWindowRgn((__int64)a1, v4, 1);
    }
    if ( v4 == 1 )
    {
      goto LABEL_71;
    }
    goto LABEL_68;
  }
  v82 = -16;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_16;
  }
  v13 = *(_DWORD *)(v10 + 28);
  v14 = *(_DWORD *)(v10 + 24);
  v15 = *(_DWORD *)(v10 + 232);
  *v11 |= 0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v16 = (unsigned int *)*((_QWORD *)a1 + 5);
    v17 = v16[7];
    v18 = v16[6];
    v19 = v16[58];
    v80 = v13 ^ v17;
    v20 = v14 ^ v16[6];
    v21 = v15 ^ v19;
    if ( v13 == v17 )
    {
      if ( v20 )
      {
        goto LABEL_75;
      }
      if ( !v21 )
      {
        goto LABEL_15;
      }
    }
    if ( ((v13 ^ v17) & 0xB9CF0000) != 0 )
    {
      v65 = -16;
      goto LABEL_79;
    }
LABEL_75:
    if ( (v20 & 0x4E27A9) != 0 )
    {
      v65 = -20;
      v17 = v18;
    }
    else
    {
      if ( (v21 & 0x3F2C0) == 0 )
      {
        goto LABEL_80;
      }
      v65 = -268435456;
      v17 = v19;
    }
LABEL_79:
    DirtyVisRgnTrackers(a1, v18);
    v66 = *(_QWORD *)a1;
    v67 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v67, v66, v65, v17);
LABEL_80:
    if ( (v20 & 0x200A0381) != 0 || (v80 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges(a1, 1LL);
    }
  }
LABEL_15:
  v4 = a2;
LABEL_16:
  if ( !v6 )
  {
    goto LABEL_38;
  }
  v22 = *((_QWORD *)a1 + 5);
  v23 = *(_DWORD *)(v22 + 28);
  v24 = *(_DWORD *)(v22 + 24);
  v25 = *(_DWORD *)(v22 + 232);
  *(_BYTE *)(v22 + 17) &= ~1u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v28 = (unsigned int *)*((_QWORD *)a1 + 5);
    v29 = v28[7];
    v27 = v28[6];
    v26 = v28[58];
    v30 = v24 ^ v28[6];
    v31 = v25 ^ v28[58];
    v32 = v29 ^ v23;
    if ( !v32 )
    {
      if ( v30 )
      {
        goto LABEL_83;
      }
      if ( !v31 )
      {
        goto LABEL_21;
      }
    }
    if ( (v32 & 0xB9CF0000) != 0 )
    {
      v68 = -16;
      goto LABEL_91;
    }
LABEL_83:
    if ( (v30 & 0x4E27A9) != 0 )
    {
      v68 = -20;
      v29 = v27;
    }
    else
    {
      if ( (v31 & 0x3F2C0) == 0 )
      {
LABEL_92:
        if ( (v32 & 0x1C40000) != 0 || (v30 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL);
        }
        goto LABEL_21;
      }
      v68 = -268435456;
      v29 = v26;
    }
LABEL_91:
    DirtyVisRgnTrackers(a1, v26);
    v70 = *(_QWORD *)a1;
    v71 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v71, v70, v68, v29);
    goto LABEL_92;
  }
LABEL_21:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v27, v26);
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
      UserSessionState = W32GetUserSessionState(v63, v62);
      *(_DWORD *)(UserSessionState + 50932) |= a3;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    v34 = *((_QWORD *)a1 + 5);
    v35 = *(_DWORD *)(v34 + 28);
    v36 = *(_DWORD *)(v34 + 24);
    v37 = *(_DWORD *)(v34 + 232);
    *(_BYTE *)(v34 + 17) |= 2u;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      v38 = (_DWORD *)*((_QWORD *)a1 + 5);
      v39 = v38[6] ^ v36;
      v40 = (unsigned int)v38[58];
      v41 = v40 ^ v37;
      v42 = v38[7];
      v43 = v42 ^ v35;
      if ( !v43 )
      {
        if ( v39 )
        {
          goto LABEL_87;
        }
        if ( !v41 )
        {
          goto LABEL_29;
        }
      }
      if ( (v43 & 0xB9CF0000) != 0 )
      {
        v69 = -16;
        goto LABEL_102;
      }
LABEL_87:
      if ( (v39 & 0x4E27A9) != 0 )
      {
        v69 = -20;
        v42 = v38[6];
      }
      else
      {
        if ( (v41 & 0x3F2C0) == 0 )
        {
LABEL_103:
          if ( (v43 & 0x1C40000) != 0 || (v39 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges(a1, 1LL);
          }
          goto LABEL_29;
        }
        v69 = -268435456;
        v42 = v38[58];
      }
LABEL_102:
      DirtyVisRgnTrackers(a1, v40);
      v74 = *(_QWORD *)a1;
      v75 = (void *)ReferenceDwmApiPort();
      DwmAsyncChildStyleChange(v75, v74, v69, v42);
      goto LABEL_103;
    }
  }
LABEL_29:
  if ( (a3 & 0x400) == 0 )
  {
    goto LABEL_34;
  }
  v44 = *((_QWORD *)a1 + 5);
  v45 = *(_DWORD *)(v44 + 28);
  v46 = *(_DWORD *)(v44 + 24);
  v47 = *(_DWORD *)(v44 + 232);
  *(_BYTE *)(v44 + 17) |= 8u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_34;
  }
  v48 = (_DWORD *)*((_QWORD *)a1 + 5);
  v49 = v48[6] ^ v46;
  v50 = (unsigned int)v48[58];
  v51 = v50 ^ v47;
  v52 = v48[7];
  v53 = v52 ^ v45;
  if ( !v53 )
  {
    if ( v49 )
    {
      goto LABEL_95;
    }
    if ( !v51 )
    {
      goto LABEL_34;
    }
  }
  if ( (v53 & 0xB9CF0000) != 0 )
  {
LABEL_98:
    DirtyVisRgnTrackers(a1, v50);
    v72 = *(_QWORD *)a1;
    v73 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v73, v72, v82, v52);
    goto LABEL_99;
  }
LABEL_95:
  if ( (v49 & 0x4E27A9) != 0 )
  {
    v82 = -20;
    v52 = v48[6];
    goto LABEL_98;
  }
  if ( (v51 & 0x3F2C0) != 0 )
  {
    v82 = -268435456;
    v52 = v48[58];
    goto LABEL_98;
  }
LABEL_99:
  if ( (v53 & 0x1C40000) != 0 || (v49 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL);
  }
LABEL_34:
  v54 = *((_QWORD *)a1 + 5);
  v55 = *(_QWORD *)(v54 + 136);
  if ( v55 != 1 )
  {
    if ( v4 == 1 )
    {
      goto LABEL_60;
    }
    if ( v55 )
    {
      if ( (unsigned int)GreCombineRgn(v55, *(_QWORD *)(v54 + 136), v4, 2LL) )
      {
        goto LABEL_38;
      }
LABEL_60:
      DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
      goto LABEL_38;
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = CreateEmptyRgnPublic();
    v59 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
    if ( !v59 || !(unsigned int)GreCombineRgn(v59, v4, 0LL, 5LL) )
    {
      goto LABEL_60;
    }
  }
LABEL_38:
  if ( !v83 )
  {
    v56 = *((_QWORD *)a1 + 5);
    if ( *(_QWORD *)(v56 + 136) || (*(_BYTE *)(v56 + 17) & 0x10) != 0 )
    {
      if ( (a3 & 0x20000) == 0 )
      {
        v57 = (__int64)a1;
LABEL_47:
        IncPaintCount(v57);
        return;
      }
      v78 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      v79 = PtiCurrent();
      v57 = (__int64)a1;
      if ( v78 == v79 )
      {
        goto LABEL_47;
      }
      IncPaintCountInterMoveSize((__int64)a1);
    }
  }
}
