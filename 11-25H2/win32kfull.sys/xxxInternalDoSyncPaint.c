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

void __fastcall xxxInternalDoSyncPaint(__int64 a1, __int64 a2)
{
  unsigned int v2; // r13d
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
  int v16; // ebx
  struct tagWND *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct tagBWL *v21; // rax
  struct tagBWL *v22; // r15
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // rdi
  _QWORD *i; // rsi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 UserSessionState; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbp
  __int64 *v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  ULONG_PTR *v46; // rax
  ULONG_PTR v47; // r8
  __int64 v48; // rcx
  int v49; // esi
  __int64 v50; // r12
  void *v51; // rbp
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct tagTHREADINFO *v54; // rax
  struct tagTHREADINFO *v55; // rdi
  HRGN NCUpdateRgn; // rax
  HRGN v57; // rdi
  __int64 v58; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-78h] BYREF
  int v60; // [rsp+40h] [rbp-68h] BYREF
  __int16 v61; // [rsp+44h] [rbp-64h]
  __int128 v62; // [rsp+46h] [rbp-62h]
  __int128 v63; // [rsp+56h] [rbp-52h]
  __int16 v64; // [rsp+66h] [rbp-42h]
  int v65; // [rsp+68h] [rbp-40h]
  __int64 v66; // [rsp+6Ch] [rbp-3Ch]
  int v67; // [rsp+74h] [rbp-34h]
  unsigned int v68; // [rsp+78h] [rbp-30h]

  v2 = a2;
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
      a2 = *((_QWORD *)v3 + 5);
      a1 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2;
      v16 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2 | 1;
      if ( (*(_BYTE *)(a2 + 17) & 2) == 0 )
      {
        v16 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2;
      }
      if ( v16 )
      {
        if ( (*(_BYTE *)(a2 + 31) & 0x10) != 0 )
        {
          v54 = PtiCurrent();
          a1 = *((_QWORD *)v3 + 5);
          v55 = v54;
          if ( !*(_QWORD *)(a1 + 136) )
          {
            SetOrClrWF(0, v3, 0x102u, 1);
            SetOrClrWF(0, v3, 0x104u, 1);
            LOBYTE(v16) = v16 & 0xFE;
          }
          if ( *((struct tagTHREADINFO **)v3 + 2) == v55 )
          {
            NCUpdateRgn = (HRGN)GetNCUpdateRgn(v3, 1);
            v57 = NCUpdateRgn;
            if ( (v16 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
            {
              xxxSendNCPaint(v3, NCUpdateRgn);
            }
            if ( (v16 & 1) != 0 )
            {
              if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
              {
                DeleteMaybeSpecialRgn((__int64)v57);
                v57 = (HRGN)GetNCUpdateRgn(v3, 0);
              }
              if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 2) != 0 )
              {
                SetOrClrWF(0, v3, 0x102u, 1);
                SetOrClrWF(0, v3, 0x104u, 1);
                xxxSendEraseBkgnd(v3, 0LL, v57);
              }
            }
            DeleteMaybeSpecialRgn((__int64)v57);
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
      v49 = -16;
      goto LABEL_49;
    }
LABEL_45:
    if ( (v14 & 0x4E27A9) != 0 )
    {
      v49 = -20;
      v10 = v11;
    }
    else
    {
      if ( (v15 & 0x3F2C0) == 0 )
      {
LABEL_51:
        if ( (v14 & 0x200A0381) != 0 || (v12 & 0x1C40000) != 0 )
        {
          WindowMargins::CheckForChanges(v3, 1LL);
        }
        goto LABEL_10;
      }
      v49 = -268435456;
      v10 = v13;
    }
LABEL_49:
    DirtyVisRgnTrackers(v3, v11);
    v50 = *(_QWORD *)v3;
    v51 = (void *)ReferenceDwmApiPort();
    IncrementDWMWindowUniqueness(v53, v52);
    if ( v51 )
    {
      v60 = 3932180;
      v64 = 0;
      v65 = 1073741846;
      v61 = 0x8000;
      v66 = v50;
      v67 = v49;
      v62 = 0LL;
      v68 = v10;
      v63 = 0LL;
      LpcRequestPort((__int64)v51, (__int64)&v60);
      ObfDereferenceObject(v51);
    }
    goto LABEL_51;
  }
LABEL_13:
  if ( (v2 & 0x20) != 0 || (v2 & 4) != 0 && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL) & 2) != 0 )
  {
    v17 = (struct tagWND *)*((_QWORD *)v3 + 14);
    v20 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 50952);
    if ( v20 )
    {
      *(_QWORD *)(W32GetUserSessionState(v19, v18) + 50952) = 0LL;
    }
    else
    {
      v58 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v20 = v58;
      if ( !v58 )
      {
        return;
      }
      *(_QWORD *)(v58 + 16) = v58 + 280;
    }
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v20 + 32;
    v21 = InternalBuildHwndList((struct tagBWL *)v20, v17, 2);
    v22 = v21;
    v23 = (_QWORD *)*((_QWORD *)v21 + 1);
    if ( (unsigned __int64)v23 >= *((_QWORD *)v21 + 2) )
    {
      Win32FreePool(v21);
    }
    else
    {
      *v23 = 1LL;
      *((_QWORD *)v21 + 3) = PtiCurrent();
      *((_QWORD *)v22 + 3) = PtiCurrent();
      v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 50760);
      *(_QWORD *)v22 = v26;
      *(_QWORD *)(W32GetUserSessionState(v26, v27) + 50760) = v22;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v29, v28);
      if ( CurrentThreadWin32Thread )
      {
        v33 = *CurrentThreadWin32Thread;
      }
      else
      {
        v33 = 0LL;
      }
      v34 = *((_QWORD *)v22 + 4);
      for ( i = (_QWORD *)((char *)v22 + 32); v34 != 1; ++i )
      {
        if ( v34 )
        {
          PsGetCurrentThreadWin32Thread(v32, v31);
          v32 = *(_QWORD *)(W32GetUserSessionState(v37, v36) + 21056);
          if ( (unsigned __int64)(unsigned __int16)v34 < *(_QWORD *)(v32 + 8) )
          {
            UserSessionState = W32GetUserSessionState(v32, v31);
            v41 = *(_QWORD *)(UserSessionState + 21072)
                + *(_DWORD *)(W32GetUserSessionState(v40, v39) + 21080) * (unsigned int)(unsigned __int16)v34;
            v42 = (__int64 *)HMPkheFromPhe(v41);
            LOWORD(v34) = WORD1(v34) & 0x7FFF;
            if ( ((WORD1(v34) & 0x7FFF) == *(_WORD *)(v41 + 26)
               || (_WORD)v34 == 0x7FFF
               || !(_WORD)v34 && PsGetCurrentProcessWow64Process(v32))
              && (*(_BYTE *)(v41 + 25) & 1) == 0
              && *(_BYTE *)(v41 + 24) == 1 )
            {
              v43 = *v42;
              if ( v43 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v43 + 40) + 31LL) & 0x40) == 0 || v33 == *(_QWORD *)(v43 + 16) )
                {
                  BugCheckParameter3[0] = *(_QWORD *)(v33 + 456);
                  *(_QWORD *)(v33 + 456) = BugCheckParameter3;
                  BugCheckParameter3[1] = v43;
                  HMLockObject(v43);
                  xxxInternalDoSyncPaint(v43, v2);
                  v46 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v45, v44);
                  if ( v46 )
                  {
                    v47 = *v46;
                  }
                  else
                  {
                    v47 = 0LL;
                  }
                  v48 = *(_QWORD *)(v47 + 456);
                  if ( (ULONG_PTR *)v48 != BugCheckParameter3 )
                  {
                    KeBugCheckEx(0x164u, 0x3BuLL, v47, (ULONG_PTR)BugCheckParameter3, 0LL);
                  }
                  *(_QWORD *)(v47 + 456) = *(_QWORD *)v48;
                  HMUnlockObject(*(_QWORD *)(v48 + 8));
                }
              }
            }
          }
        }
        v34 = i[1];
      }
      FreeHwndList(v22, v31);
    }
  }
}
