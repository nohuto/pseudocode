/*
 * XREFs of CalcVisRgn
 * Callers:
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     InvalidateGDIWindows
 *     NtUserGetWindowRgnEx
 *     UserGetClientRgn
 *     zzzResetSharedDesktops
 * Callees:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     __security_check_cookie
 *     _IsDescendant
 *     GetRedirectionBitmap
 */

__int64 __fastcall CalcVisRgn(HRGN *a1, __int64 a2, struct tagWND *a3, int a4)
{
  __int64 v4; // rbx
  __int64 i; // rcx
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int128 v25; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  for ( i = a2; i; i = *(_QWORD *)(i + 104) )
  {
    v10 = *(_QWORD *)(i + 40);
    v11 = *(_BYTE *)(v10 + 31);
    if ( (v11 & 0x10) == 0 || (v11 & 0x20) != 0 && i != a2 )
    {
      goto LABEL_8;
    }
    if ( (*(_WORD *)(v10 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  if ( v4 != *(_QWORD *)(W32GetUserSessionState(i) + 20328) && (a4 & 0x4000) == 0 )
  {
    v12 = a2;
    while ( 1 )
    {
      v23 = *(_QWORD *)(v12 + 40);
      if ( (*(_BYTE *)(v23 + 26) & 8) != 0 )
      {
        break;
      }
      v12 = *(_QWORD *)(v12 + 104);
      if ( !v12 )
      {
        goto LABEL_8;
      }
    }
    if ( v12 != a2 && (*(_WORD *)(v23 + 42) & 0x2FFF) == 0x29D
      || !v12
      || (a4 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed(a2) )
    {
      goto LABEL_8;
    }
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v12 = a2;
    while ( 1 )
    {
      v14 = *(_QWORD *)(v12 + 40);
      if ( (*(_BYTE *)(v14 + 27) & 0x20) != 0 )
      {
        break;
      }
      v12 = *(_QWORD *)(v12 + 104);
      if ( !v12 )
      {
        goto LABEL_20;
      }
    }
    if ( (v12 == a2 || (*(_WORD *)(v14 + 42) & 0x2FFF) != 0x29D) && v12 && !GetRedirectionBitmap(v12) )
    {
      goto LABEL_8;
    }
  }
LABEL_20:
  if ( *(_QWORD *)(W32GetUserSessionState(v12) + 44488) )
  {
    if ( (a4 & 0x400) == 0 )
    {
      UserSessionState = W32GetUserSessionState(v15);
      if ( (unsigned int)IsDescendant(*(_QWORD *)(UserSessionState + 44488), a2) )
      {
        goto LABEL_8;
      }
    }
  }
  if ( (unsigned int)UpdatesLockedForDwm() )
  {
    if ( (a4 & 0x4000) != 0 )
    {
LABEL_23:
      v16 = a2;
      while ( 1 )
      {
        v17 = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 24LL);
        if ( (v17 & 0x80000) != 0 || (v17 & 0x20000000) != 0 )
        {
          break;
        }
        v16 = *(_QWORD *)(v16 + 104);
        if ( !v16 )
        {
          return CalcVisRgnWorker(a3, a1, a4);
        }
      }
      if ( v16 == a2 )
      {
        goto LABEL_31;
      }
      v20 = *(_QWORD *)(v16 + 24);
      v21 = 0LL;
      if ( v20 )
      {
        v22 = *(_QWORD *)(v20 + 8);
        if ( v22 )
        {
          v21 = *(_QWORD *)(v22 + 24);
        }
      }
      if ( v16 != v21 )
      {
LABEL_31:
        if ( v16 )
        {
          v18 = *(_QWORD *)(v16 + 40);
          if ( GetRedirectionBitmap(v16) )
          {
            if ( (*(_DWORD *)(v18 + 24) & 0x20000000) != 0 )
            {
              v19 = *(_DWORD *)(v18 + 232);
              if ( (v19 & 2) != 0 && (v19 & 1) == 0 && (*(_DWORD *)(v16 + 380) & 0x20000000) == 0 )
              {
                a4 &= ~0x4000u;
              }
            }
          }
        }
      }
      return CalcVisRgnWorker(a3, a1, a4);
    }
LABEL_8:
    v25 = 0LL;
    SetOrCreateRectRgnIndirectPublic((__int64)a1, (__int64)&v25);
    return 0LL;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    goto LABEL_23;
  }
  return CalcVisRgnWorker(a3, a1, a4);
}
