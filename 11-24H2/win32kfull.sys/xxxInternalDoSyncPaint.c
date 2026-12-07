/*
 * XREFs of xxxInternalDoSyncPaint
 * Callers:
 *     xxxDoSyncPaint
 *     xxxInternalDoSyncPaint
 *     xxxRealDefWindowProc
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     DirtyVisRgnTrackers
 *     FreeHwndList
 *     SetOrClrWF
 *     xxxInternalDoSyncPaint
 *     xxxSendEraseBkgnd
 */

void __fastcall xxxInternalDoSyncPaint(__int64 a1, unsigned int a2)
{
  struct tagWND *v3; // r15
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // ebx
  int v7; // esi
  int v8; // ebp
  unsigned int *v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rdx
  int v12; // edi
  unsigned int v13; // ecx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // ebx
  struct tagWND *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct tagBWL *v21; // rax
  __int64 v22; // rdx
  struct tagBWL *v23; // r15
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r14
  __int64 v35; // rdi
  _QWORD *i; // rsi
  __int64 v37; // rcx
  __int64 UserSessionState; // rbx
  __int64 v39; // rcx
  __int64 v40; // rbp
  __int64 *v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  ULONG_PTR *v45; // rax
  ULONG_PTR v46; // r8
  __int64 v47; // rcx
  int v48; // esi
  __int64 v49; // r12
  void *v50; // rbp
  int v51; // edx
  int v52; // ecx
  struct tagTHREADINFO *v53; // rax
  struct tagTHREADINFO *v54; // rdi
  HRGN NCUpdateRgn; // rax
  HRGN v56; // rdi
  __int64 v57; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-78h] BYREF
  int v59; // [rsp+40h] [rbp-68h] BYREF
  __int16 v60; // [rsp+44h] [rbp-64h]
  __int128 v61; // [rsp+46h] [rbp-62h]
  __int128 v62; // [rsp+56h] [rbp-52h]
  __int16 v63; // [rsp+66h] [rbp-42h]
  int v64; // [rsp+68h] [rbp-40h]
  __int64 v65; // [rsp+6Ch] [rbp-3Ch]
  int v66; // [rsp+74h] [rbp-34h]
  unsigned int v67; // [rsp+78h] [rbp-30h]

  v3 = (struct tagWND *)a1;
  v4 = a1;
  if ( a1 )
  {
    while ( (*(_BYTE *)(*(_QWORD *)(v4 + 40) + 27LL) & 2) == 0 )
    {
      v4 = *(_QWORD *)(v4 + 104);
      if ( !v4 )
      {
        goto LABEL_6;
      }
    }
  }
  if ( !v4 )
  {
LABEL_6:
    v5 = *(_QWORD *)(a1 + 40);
    v6 = *(_DWORD *)(v5 + 28);
    v7 = *(_DWORD *)(v5 + 24);
    v8 = *(_DWORD *)(v5 + 232);
    *(_BYTE *)(v5 + 18) &= ~0x40u;
    if ( !(unsigned int)IsWindowDesktopComposed(a1) )
    {
LABEL_10:
      v16 = *((_QWORD *)v3 + 5);
      a1 = (*(unsigned __int8 *)(v16 + 17) >> 2) & 2;
      v17 = (*(unsigned __int8 *)(v16 + 17) >> 2) & 2 | 1;
      if ( (*(_BYTE *)(v16 + 17) & 2) == 0 )
      {
        v17 = (*(unsigned __int8 *)(v16 + 17) >> 2) & 2;
      }
      if ( v17 )
      {
        if ( (*(_BYTE *)(v16 + 31) & 0x10) != 0 )
        {
          v53 = PtiCurrent(a1, v16);
          a1 = *((_QWORD *)v3 + 5);
          v54 = v53;
          if ( !*(_QWORD *)(a1 + 136) )
          {
            SetOrClrWF(0, v3, 0x102u, 1);
            SetOrClrWF(0, v3, 0x104u, 1);
            LOBYTE(v17) = v17 & 0xFE;
          }
          if ( *((struct tagTHREADINFO **)v3 + 2) == v54 )
          {
            NCUpdateRgn = (HRGN)GetNCUpdateRgn(v3, 1);
            v56 = NCUpdateRgn;
            if ( (v17 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
            {
              xxxSendNCPaint(v3, NCUpdateRgn);
            }
            if ( (v17 & 1) != 0 )
            {
              if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
              {
                DeleteMaybeSpecialRgn((__int64)v56);
                v56 = (HRGN)GetNCUpdateRgn(v3, 0);
              }
              if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 2) != 0 )
              {
                SetOrClrWF(0, v3, 0x102u, 1);
                SetOrClrWF(0, v3, 0x104u, 1);
                xxxSendEraseBkgnd(v3, 0LL, v56);
              }
            }
            DeleteMaybeSpecialRgn((__int64)v56);
          }
        }
        else
        {
          SetOrClrWF(0, v3, 0x108u, 1);
          SetOrClrWF(0, v3, 0x102u, 1);
          SetOrClrWF(0, v3, 0x104u, 1);
        }
      }
      goto LABEL_13;
    }
    v9 = (unsigned int *)*((_QWORD *)v3 + 5);
    v10 = v9[7];
    v11 = v9[6];
    v12 = v6 ^ v10;
    v13 = v9[58];
    v14 = v7 ^ v9[6];
    v15 = v8 ^ v13;
    if ( !v12 )
    {
      if ( v14 )
      {
        goto LABEL_45;
      }
      if ( !v15 )
      {
        goto LABEL_10;
      }
    }
    if ( (v12 & 0xB9CF0000) != 0 )
    {
      v48 = -16;
      goto LABEL_49;
    }
LABEL_45:
    if ( (v14 & 0x4E27A9) != 0 )
    {
      v48 = -20;
      v10 = v11;
    }
    else
    {
      if ( (v15 & 0x3F2C0) == 0 )
      {
LABEL_51:
        if ( (v14 & 0x200A0381) != 0 || (v12 & 0x1C40000) != 0 )
        {
          WindowMargins::CheckForChanges(v3, 1);
        }
        goto LABEL_10;
      }
      v48 = -268435456;
      v10 = v13;
    }
LABEL_49:
    DirtyVisRgnTrackers(v3, v11);
    v49 = *(_QWORD *)v3;
    v50 = (void *)ReferenceDwmApiPort();
    IncrementDWMWindowUniqueness(v52, v51);
    if ( v50 )
    {
      v59 = 3932180;
      v63 = 0;
      v64 = 1073741846;
      v60 = 0x8000;
      v65 = v49;
      v66 = v48;
      v61 = 0LL;
      v67 = v10;
      v62 = 0LL;
      LpcRequestPort((__int64)v50, (__int64)&v59);
      ObfDereferenceObject(v50);
    }
    goto LABEL_51;
  }
LABEL_13:
  if ( (a2 & 0x20) != 0 || (a2 & 4) != 0 && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL) & 2) != 0 )
  {
    v18 = (struct tagWND *)*((_QWORD *)v3 + 14);
    v20 = *(_QWORD *)(W32GetUserSessionState(a1) + 50952);
    if ( v20 )
    {
      *(_QWORD *)(W32GetUserSessionState(v19) + 50952) = 0LL;
    }
    else
    {
      v57 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v20 = v57;
      if ( !v57 )
      {
        return;
      }
      *(_QWORD *)(v57 + 16) = v57 + 280;
    }
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v20 + 32;
    v21 = InternalBuildHwndList((struct tagBWL *)v20, v18, 2);
    v23 = v21;
    v24 = (_QWORD *)*((_QWORD *)v21 + 1);
    if ( (unsigned __int64)v24 >= *((_QWORD *)v21 + 2) )
    {
      Win32FreePool(v21);
    }
    else
    {
      *v24 = 1LL;
      *((_QWORD *)v21 + 3) = PtiCurrent((__int64)v24, v22);
      *((_QWORD *)v23 + 3) = PtiCurrent(v26, v25);
      v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 50760);
      *(_QWORD *)v23 = v28;
      *(_QWORD *)(W32GetUserSessionState(v28) + 50760) = v23;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v30, v29);
      if ( CurrentThreadWin32Thread )
      {
        v34 = *CurrentThreadWin32Thread;
      }
      else
      {
        v34 = 0LL;
      }
      v35 = *((_QWORD *)v23 + 4);
      for ( i = (_QWORD *)((char *)v23 + 32); v35 != 1; ++i )
      {
        if ( v35 )
        {
          PsGetCurrentThreadWin32Thread(v33, v32);
          v33 = *(_QWORD *)(W32GetUserSessionState(v37) + 21056);
          if ( (unsigned __int64)(unsigned __int16)v35 < *(_QWORD *)(v33 + 8) )
          {
            UserSessionState = W32GetUserSessionState(v33);
            v40 = *(_QWORD *)(UserSessionState + 21072)
                + *(_DWORD *)(W32GetUserSessionState(v39) + 21080) * (unsigned int)(unsigned __int16)v35;
            v41 = (__int64 *)HMPkheFromPhe(v40);
            LOWORD(v35) = WORD1(v35) & 0x7FFF;
            if ( ((WORD1(v35) & 0x7FFF) == *(_WORD *)(v40 + 26)
               || (_WORD)v35 == 0x7FFF
               || !(_WORD)v35 && PsGetCurrentProcessWow64Process(v33))
              && (*(_BYTE *)(v40 + 25) & 1) == 0
              && *(_BYTE *)(v40 + 24) == 1 )
            {
              v42 = *v41;
              if ( v42 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 0x40) == 0 || v34 == *(_QWORD *)(v42 + 16) )
                {
                  BugCheckParameter3[0] = *(_QWORD *)(v34 + 456);
                  *(_QWORD *)(v34 + 456) = BugCheckParameter3;
                  BugCheckParameter3[1] = v42;
                  HMLockObject(v42);
                  xxxInternalDoSyncPaint(v42, a2);
                  v45 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v44, v43);
                  if ( v45 )
                  {
                    v46 = *v45;
                  }
                  else
                  {
                    v46 = 0LL;
                  }
                  v47 = *(_QWORD *)(v46 + 456);
                  if ( (ULONG_PTR *)v47 != BugCheckParameter3 )
                  {
                    KeBugCheckEx(0x164u, 0x3BuLL, v46, (ULONG_PTR)BugCheckParameter3, 0LL);
                  }
                  *(_QWORD *)(v46 + 456) = *(_QWORD *)v47;
                  HMUnlockObject(*(_QWORD *)(v47 + 8));
                }
              }
            }
          }
        }
        v35 = i[1];
      }
      FreeHwndList(v23);
    }
  }
}
