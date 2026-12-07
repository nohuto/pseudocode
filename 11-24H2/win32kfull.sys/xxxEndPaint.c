/*
 * XREFs of xxxEndPaint
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserBeginPaint
 *     NtUserEndPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     InternalInvalidate3
 *     SetOrClrWF
 *     zzzInternalShowCaret
 */

__int64 __fastcall xxxEndPaint(unsigned int **a1, __int64 *a2)
{
  __int64 v3; // rcx
  unsigned int *v4; // rax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // r13d
  int v8; // r15d
  unsigned int *v9; // rax
  int v10; // r14d
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // ebp
  int v14; // eax
  int v15; // r12d
  unsigned int *v16; // rax
  unsigned int v17; // ebx
  unsigned int v18; // r12d
  unsigned int v19; // r13d
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int *v22; // rax
  int v23; // esi
  int v24; // ebp
  int v25; // eax
  int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v30; // esi
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  void *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  void *v38; // rax
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 UserSessionState; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx

  ReleaseCacheDC(*a2, 1LL);
  if ( (a1[5][5] & 2) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v3) + 44264) )
    {
      v40 = *(_DWORD *)(W32GetUserSessionState(v39) + 50932);
      UserSessionState = W32GetUserSessionState(v41);
      InternalInvalidate3((struct tagWND *)a1, *(_QWORD *)(UserSessionState + 44264), v40);
      v44 = W32GetUserSessionState(v43);
      if ( (*(_DWORD *)(v44 + 44460))-- == 1 )
      {
        v47 = W32GetUserSessionState(v45);
        GreDeleteObject(*(_QWORD *)(v47 + 44264));
        *(_QWORD *)(W32GetUserSessionState(v48) + 44264) = 0LL;
        *(_DWORD *)(W32GetUserSessionState(v49) + 50932) = 0;
      }
    }
    SetOrClrWF(0, (struct tagWND *)a1, 0x402u, 1);
  }
  v4 = a1[5];
  v5 = v4[7];
  v6 = v4[6];
  v7 = v4[58];
  *((_BYTE *)v4 + 20) &= ~1u;
  v8 = -16;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v9 = a1[5];
    v10 = v9[7];
    v11 = v9[6];
    v12 = v9[58];
    v13 = v6 ^ v11;
    v14 = v7 ^ v9[58];
    v15 = v5 ^ v10;
    if ( v5 == v10 )
    {
      if ( v13 )
      {
        goto LABEL_14;
      }
      if ( !v14 )
      {
        goto LABEL_6;
      }
    }
    if ( (v15 & 0xB9CF0000) != 0 )
    {
      v30 = -16;
      goto LABEL_25;
    }
LABEL_14:
    if ( (v13 & 0x4E27A9) != 0 )
    {
      v30 = -20;
      v10 = v11;
    }
    else
    {
      if ( (v14 & 0x3F2C0) == 0 )
      {
        goto LABEL_26;
      }
      v30 = -268435456;
      v10 = v12;
    }
LABEL_25:
    DirtyVisRgnTrackers((struct tagWND *)a1, v12);
    v35 = (__int64)*a1;
    v38 = (void *)ReferenceDwmApiPort(v37, v36);
    DwmAsyncChildStyleChange(v38, v35, v30, v10);
LABEL_26:
    if ( (v13 & 0x200A0381) != 0 || (v15 & 0x1C40000) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)a1, 1);
    }
  }
LABEL_6:
  v16 = a1[5];
  v17 = v16[7];
  v18 = v16[6];
  v19 = v16[58];
  *((_BYTE *)v16 + 20) &= ~4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_10;
  }
  v22 = a1[5];
  v23 = v22[7];
  v21 = v22[6];
  v20 = v22[58];
  v24 = v18 ^ v22[6];
  v25 = v19 ^ v22[58];
  v26 = v17 ^ v23;
  if ( v17 == v23 )
  {
    if ( v24 )
    {
      goto LABEL_18;
    }
    if ( !v25 )
    {
      goto LABEL_10;
    }
  }
  if ( (v26 & 0xB9CF0000) != 0 )
  {
LABEL_21:
    DirtyVisRgnTrackers((struct tagWND *)a1, v20);
    v31 = (__int64)*a1;
    v34 = (void *)ReferenceDwmApiPort(v33, v32);
    DwmAsyncChildStyleChange(v34, v31, v8, v23);
    goto LABEL_22;
  }
LABEL_18:
  if ( (v24 & 0x4E27A9) != 0 )
  {
    v8 = -20;
    v23 = v21;
    goto LABEL_21;
  }
  if ( (v25 & 0x3F2C0) != 0 )
  {
    v8 = -268435456;
    v23 = v20;
    goto LABEL_21;
  }
LABEL_22:
  if ( (v26 & 0x1C40000) != 0 || (v24 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1);
  }
LABEL_10:
  v28 = *((_QWORD *)PtiCurrent(v21, v20) + 59);
  if ( a1 == *(unsigned int ***)(v28 + 408) )
  {
    zzzInternalShowCaret(v28, v27);
  }
  return 1LL;
}
