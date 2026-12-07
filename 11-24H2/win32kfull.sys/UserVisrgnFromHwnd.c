/*
 * XREFs of UserVisrgnFromHwnd
 * Callers:
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     __security_check_cookie
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     IsWindowContentProtected
 */

__int64 __fastcall UserVisrgnFromHwnd(HRGN *a1, __int64 a2, int a3)
{
  int v4; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  const struct tagWND **v12; // rsi
  const struct tagWND *v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rbp
  int v19; // eax
  __int64 *v20; // rsi
  int v21; // edi
  char v22; // al
  struct tagWND *v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v27; // rbx
  __int64 v28; // rsi
  int v29; // eax
  __int128 v30; // [rsp+28h] [rbp-40h] BYREF

  v4 = a2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v4 >= *(_QWORD *)(v7 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7);
  v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 21080) * (unsigned int)(unsigned __int16)v4
      + *(_QWORD *)(UserSessionState + 21072);
  v12 = (const struct tagWND **)HMPkheFromPhe(v10);
  LOWORD(v4) = HIWORD(v4) & 0x7FFF;
  if ( (HIWORD(v4) & 0x7FFF) != *(_WORD *)(v10 + 26)
    && (_WORD)v4 != 0x7FFF
    && ((_WORD)v4 || !PsGetCurrentProcessWow64Process(v11)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v10 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v10 + 24) != 1 )
  {
    return 0LL;
  }
  v13 = *v12;
  if ( !*v12 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v13 + 5) + 232LL) & 2) != 0
    && !_GhostWindowFromHungWindow(*v12)
    && !(unsigned int)IsWindowContentProtected((__int64)v13) )
  {
    v15 = *((_QWORD *)v13 + 5);
LABEL_14:
    SetRectRgnIndirect((__int64)*a1, v15 + 88);
    return 1LL;
  }
  v15 = *((_QWORD *)v13 + 5);
  v16 = *(unsigned __int8 *)(v15 + 31);
  if ( (*(_BYTE *)(v15 + 26) & 0x20) != 0 )
  {
    if ( (v16 & 0x10) == 0 )
    {
      return 0LL;
    }
    goto LABEL_14;
  }
  v17 = a3 == 0;
  v18 = *((_QWORD *)v13 + 3);
  v19 = 17409;
  v20 = (__int64 *)v13;
  if ( v17 )
  {
    v19 = 134218753;
  }
  v21 = v19 | 0x10;
  if ( (v16 & 4) == 0 )
  {
    v21 = v19;
  }
  while ( v13 )
  {
    v16 = *((_QWORD *)v13 + 5);
    v22 = *(_BYTE *)(v16 + 31);
    if ( (v22 & 0x10) == 0 || (v22 & 0x20) != 0 && v13 != (const struct tagWND *)v20 )
    {
      goto LABEL_25;
    }
    if ( (*(_WORD *)(v16 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
    v13 = (const struct tagWND *)*((_QWORD *)v13 + 13);
  }
  v23 = (struct tagWND *)v20;
  if ( v18 != *(_QWORD *)(W32GetUserSessionState(v16) + 20328) && (v21 & 0x4000) == 0 )
  {
    while ( 1 )
    {
      v24 = v20[5];
      if ( (*(_BYTE *)(v24 + 26) & 8) != 0 )
      {
        break;
      }
      v20 = (__int64 *)v20[13];
      if ( !v20 )
      {
        goto LABEL_25;
      }
    }
    if ( v20 != (__int64 *)v23 && (*(_WORD *)(v24 + 42) & 0x2FFF) == 0x29D
      || !v20
      || (v21 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed((__int64)v23) )
    {
      goto LABEL_25;
    }
  }
  if ( (v21 & 0x4000) != 0 )
  {
    v24 = (__int64)v23;
    while ( 1 )
    {
      v25 = *(_QWORD *)(v24 + 40);
      if ( (*(_BYTE *)(v25 + 27) & 0x20) != 0 )
      {
        break;
      }
      v24 = *(_QWORD *)(v24 + 104);
      if ( !v24 )
      {
        goto LABEL_41;
      }
    }
    if ( ((struct tagWND *)v24 == v23 || (*(_WORD *)(v25 + 42) & 0x2FFF) != 0x29D) && v24 && !GetRedirectionBitmap(v24) )
    {
      goto LABEL_25;
    }
  }
LABEL_41:
  W32GetUserSessionState(v24);
  if ( (unsigned int)UpdatesLockedForDwm() )
  {
    if ( (v21 & 0x4000) != 0 )
    {
      goto LABEL_43;
    }
LABEL_25:
    v30 = 0LL;
    SetOrCreateRectRgnIndirectPublic((__int64)a1, (__int64)&v30);
    return 0LL;
  }
  if ( (v21 & 0x4000) != 0 )
  {
LABEL_43:
    LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v23);
    v27 = LayeredOrRedirectedParent;
    if ( LayeredOrRedirectedParent )
    {
      v28 = LayeredOrRedirectedParent[5];
      if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
      {
        if ( (*(_DWORD *)(v28 + 24) & 0x20000000) != 0 )
        {
          v29 = *(_DWORD *)(v28 + 232);
          if ( (v29 & 2) != 0 && (v29 & 1) == 0 && (*((_DWORD *)v27 + 95) & 0x20000000) == 0 )
          {
            v21 &= ~0x4000u;
          }
        }
      }
    }
  }
  return CalcVisRgnWorker(v23, a1, v21);
}
