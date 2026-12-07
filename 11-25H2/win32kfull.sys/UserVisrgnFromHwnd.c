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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  const struct tagWND **v15; // rsi
  const struct tagWND *v16; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  bool v21; // zf
  __int64 v22; // rbp
  int v23; // eax
  __int64 *v24; // rsi
  int v25; // edi
  char v26; // al
  struct tagWND *v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *LayeredOrRedirectedParent; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rsi
  int v33; // eax
  __int128 v34; // [rsp+28h] [rbp-40h] BYREF

  v4 = a2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v4 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21080) * (unsigned int)(unsigned __int16)v4
      + *(_QWORD *)(UserSessionState + 21072);
  v15 = (const struct tagWND **)HMPkheFromPhe(v13);
  LOWORD(v4) = HIWORD(v4) & 0x7FFF;
  if ( (HIWORD(v4) & 0x7FFF) != *(_WORD *)(v13 + 26)
    && (_WORD)v4 != 0x7FFF
    && ((_WORD)v4 || !PsGetCurrentProcessWow64Process(v14)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v13 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v13 + 24) != 1 )
  {
    return 0LL;
  }
  v16 = *v15;
  if ( !*v15 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v16 + 5) + 232LL) & 2) != 0
    && !_GhostWindowFromHungWindow(*v15)
    && !(unsigned int)IsWindowContentProtected((__int64)v16, v20) )
  {
    v18 = *((_QWORD *)v16 + 5);
LABEL_14:
    SetRectRgnIndirect((__int64)*a1, v18 + 88);
    return 1LL;
  }
  v18 = *((_QWORD *)v16 + 5);
  v19 = *(unsigned __int8 *)(v18 + 31);
  if ( (*(_BYTE *)(v18 + 26) & 0x20) != 0 )
  {
    if ( (v19 & 0x10) == 0 )
    {
      return 0LL;
    }
    goto LABEL_14;
  }
  v21 = a3 == 0;
  v22 = *((_QWORD *)v16 + 3);
  v23 = 17409;
  v24 = (__int64 *)v16;
  if ( v21 )
  {
    v23 = 134218753;
  }
  v25 = v23 | 0x10;
  if ( (v19 & 4) == 0 )
  {
    v25 = v23;
  }
  while ( v16 )
  {
    v19 = *((_QWORD *)v16 + 5);
    v26 = *(_BYTE *)(v19 + 31);
    if ( (v26 & 0x10) == 0 || (v26 & 0x20) != 0 && v16 != (const struct tagWND *)v24 )
    {
      goto LABEL_25;
    }
    if ( (*(_WORD *)(v19 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
    v16 = (const struct tagWND *)*((_QWORD *)v16 + 13);
  }
  v27 = (struct tagWND *)v24;
  if ( v22 != *(_QWORD *)(W32GetUserSessionState(v19, 134218753LL) + 20328) && (v25 & 0x4000) == 0 )
  {
    while ( 1 )
    {
      v29 = v24[5];
      if ( (*(_BYTE *)(v29 + 26) & 8) != 0 )
      {
        break;
      }
      v24 = (__int64 *)v24[13];
      if ( !v24 )
      {
        goto LABEL_25;
      }
    }
    if ( v24 != (__int64 *)v27 && (*(_WORD *)(v29 + 42) & 0x2FFF) == 0x29D
      || !v24
      || (v25 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed((__int64)v27) )
    {
      goto LABEL_25;
    }
  }
  if ( (v25 & 0x4000) != 0 )
  {
    v29 = (__int64)v27;
    while ( 1 )
    {
      v28 = *(_QWORD *)(v29 + 40);
      if ( (*(_BYTE *)(v28 + 27) & 0x20) != 0 )
      {
        break;
      }
      v29 = *(_QWORD *)(v29 + 104);
      if ( !v29 )
      {
        goto LABEL_41;
      }
    }
    if ( ((struct tagWND *)v29 == v27 || (*(_WORD *)(v28 + 42) & 0x2FFF) != 0x29D) && v29 && !GetRedirectionBitmap(v29) )
    {
      goto LABEL_25;
    }
  }
LABEL_41:
  W32GetUserSessionState(v29, v28);
  if ( (unsigned int)UpdatesLockedForDwm() )
  {
    if ( (v25 & 0x4000) != 0 )
    {
      goto LABEL_43;
    }
LABEL_25:
    v34 = 0LL;
    SetOrCreateRectRgnIndirectPublic((__int64)a1, (__int64)&v34);
    return 0LL;
  }
  if ( (v25 & 0x4000) != 0 )
  {
LABEL_43:
    LayeredOrRedirectedParent = GetLayeredOrRedirectedParent(v27);
    v31 = LayeredOrRedirectedParent;
    if ( LayeredOrRedirectedParent )
    {
      v32 = LayeredOrRedirectedParent[5];
      if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
      {
        if ( (*(_DWORD *)(v32 + 24) & 0x20000000) != 0 )
        {
          v33 = *(_DWORD *)(v32 + 232);
          if ( (v33 & 2) != 0 && (v33 & 1) == 0 && (*((_DWORD *)v31 + 95) & 0x20000000) == 0 )
          {
            v25 &= ~0x4000u;
          }
        }
      }
    }
  }
  return CalcVisRgnWorker(v27, a1, v25);
}
