/*
 * XREFs of CreateSpb
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     zzzLockWindowUpdate2
 * Callees:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreSaveScreenBits
 *     IntersectRect
 *     IsDesktopWindow
 *     SetOrClrWF
 *     SpbCheck
 *     SubtractRect
 */

void __fastcall CreateSpb(__int64 a1, int a2, Gre::Base *a3)
{
  struct tagWND *v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  __int64 *v16; // r12
  __int128 *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  int v24; // eax
  struct tagWND *v25; // r9
  struct tagWND *v26; // rdx
  __int64 DesktopWindow; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  LONG v37; // r15d
  int v38; // r13d
  __int64 CompatibleBitmap; // rax
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // ebx
  unsigned int v45; // edi
  __int64 v46; // rax
  int v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // [rsp+60h] [rbp-78h]
  RECT rcSrc2; // [rsp+70h] [rbp-68h] BYREF
  __int128 v57; // [rsp+80h] [rbp-58h] BYREF

  v4 = (struct tagWND *)a1;
  if ( (unsigned int)IsWindowDesktopComposed(a1) && a2 != 2 )
  {
    return;
  }
  if ( (a2 & 2) == 0 )
  {
    if ( *((_QWORD *)v4 + 13) )
    {
      DesktopWindow = GetDesktopWindow((__int64)v4);
      if ( v28 != DesktopWindow )
      {
        return;
      }
    }
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 44480);
  if ( *(_QWORD *)(v6 + 40) )
  {
    SpbCheck(v6);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v6);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v7 = *(_QWORD *)(W32GetUserSessionState(v15) + 44480);
    for ( i = *(_QWORD **)(v7 + 24); ; i = (_QWORD *)*i )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL;
      if ( i == (_QWORD *)v9 )
      {
        break;
      }
      GreGetBounds(i[2], 0LL, 1LL);
    }
    v10 = W32GetUserSessionState(v9);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
  }
  v11 = (_QWORD *)Win32AllocPoolWithQuotaZInit(72LL, 1651733333LL);
  if ( !v11 )
  {
    return;
  }
  v12 = Win32AllocPoolNonPagedZInit(88LL, 1651733333LL);
  v11[8] = v12;
  if ( !v12 )
  {
LABEL_10:
    Win32FreePool(v11);
    return;
  }
  v16 = v11 + 1;
  v11[1] = 0LL;
  v17 = (__int128 *)(v11 + 3);
  *(_OWORD *)(v11 + 3) = *(_OWORD *)(*((_QWORD *)v4 + 5) + 88LL);
  rcSrc2 = *(RECT *)(**(_QWORD **)(W32GetUserSessionState(v13) + 44480) + 24LL);
  if ( !IntersectRect((LPRECT)(v11 + 3), (const RECT *)(v11 + 3), &rcSrc2) )
  {
LABEL_19:
    Win32FreePool((void *)v11[8]);
    goto LABEL_10;
  }
  v11[5] = 0LL;
  v11[2] = 0LL;
  *((_DWORD *)v11 + 12) = a2;
  *(_QWORD *)&rcSrc2.left = v11 + 1;
  *(_QWORD *)&rcSrc2.right = v4;
  HMAssignmentLock((__int64)&rcSrc2, 0LL);
  if ( (a2 & 2) == 0 )
  {
    v57 = *v17;
    v29 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
    if ( *(_DWORD *)(v29 + 2220)
      || ((v30 = MonitorFromRect((__int64)(v11 + 3), 1u, 0),
           rcSrc2 = 0LL,
           v31 = v30,
           !SubtractRect(&rcSrc2, (const RECT *)(v11 + 3), (const RECT *)(*(_QWORD *)(v30 + 40) + 28LL)))
       || (v33 = W32GetUserSessionState(v32),
           !(unsigned int)GreRectInRegion(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 128LL), (__int64)&rcSrc2)))
      && IntersectRect((LPRECT)(v11 + 3), (const RECT *)(v11 + 3), (const RECT *)(*(_QWORD *)(v31 + 40) + 28LL))
      && (v29 = *(_QWORD *)(W32GetUserSessionState(v34) + 44480), v31 == *(_QWORD *)(v29 + 104)) )
    {
      if ( *(_QWORD *)(*((_QWORD *)v4 + 5) + 168LL) )
      {
        v35 = W32GetUserSessionState(v29);
        v36 = GreSaveScreenBits(*(_QWORD *)(*(_QWORD *)(v35 + 44480) + 48LL), 0, 0LL, &v57);
        v11[7] = v36;
        if ( v36 )
        {
          *((_DWORD *)v11 + 12) |= 1u;
LABEL_41:
          SetOrClrWF(1, v4, 0x80u, 1);
          v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
          goto LABEL_21;
        }
      }
      v37 = *(_DWORD *)v17 & 7;
      v38 = *((_DWORD *)v11 + 8) - *(_DWORD *)v17;
      v54 = *((_DWORD *)v11 + 9) - *((_DWORD *)v11 + 7);
      CompatibleBitmap = GreCreateCompatibleBitmapEx(a3, v37 + v38, v54, 0, 0LL, 0LL);
      v11[2] = CompatibleBitmap;
      v41 = CompatibleBitmap;
      if ( CompatibleBitmap )
      {
        v42 = W32GetUserSessionState(v40);
        *(_QWORD *)&rcSrc2.left = GreSelectBitmap(*(_QWORD *)(v42 + 44440), v41);
        if ( *(_QWORD *)&rcSrc2.left )
        {
          v44 = *((_DWORD *)v11 + 7);
          v45 = *(_DWORD *)v17;
          v46 = W32GetUserSessionState(v43);
          v47 = GreBitBltInternal(*(_QWORD *)(v46 + 44440), v37, 0, v38, v54, (__int64)a3, v45, v44, 0xCC0000u, 0, 0);
          v49 = W32GetUserSessionState(v48);
          GreSelectBitmap(*(_QWORD *)(v49 + 44440), *(__int64 *)&rcSrc2.left);
          if ( v47 )
          {
            GreSetBitmapOwner(v11[2], 0LL);
            goto LABEL_41;
          }
        }
      }
    }
    v50 = v11[2];
    if ( v50 )
    {
      GreDeleteObject(v50);
    }
    HMAssignmentUnlock((__int64)(v11 + 1));
    goto LABEL_19;
  }
LABEL_21:
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 44480);
  *v11 = *(_QWORD *)(v19 + 40);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 44480);
  *(_QWORD *)(v20 + 40) = v11;
  v21 = W32GetUserSessionState(v20);
  SetRectRgnIndirect(*(_QWORD *)(v21 + 44288), (__int64)(v11 + 3));
  v22 = *(_QWORD *)(*v16 + 40);
  v23 = *(_QWORD *)(v22 + 168);
  if ( !v23
    || (v51 = *(_QWORD *)(W32GetUserSessionState(v22) + 44288),
        v53 = W32GetUserSessionState(v52),
        (unsigned int)GreCombineRgn(*(_QWORD *)(v53 + 44288), v51, v23, 1LL)) )
  {
    LOBYTE(v24) = IsDesktopWindow(*v16);
    if ( v24 || (*(_BYTE *)(*((_QWORD *)v25 + 5) + 26LL) & 8) == 0 )
    {
      v26 = (struct tagWND *)*((_QWORD *)v25 + 13);
      if ( !v26 || (unsigned int)SpbTransfer((struct tagSPB *)v11, v26, 0) )
      {
        while ( v4 && (unsigned int)SpbTransfer((struct tagSPB *)v11, v4, 1) )
        {
          v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
        }
      }
    }
    else
    {
      SpbTransfer((struct tagSPB *)v11, v25, 1);
    }
  }
}
