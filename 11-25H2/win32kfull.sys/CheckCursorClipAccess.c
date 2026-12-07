/*
 * XREFs of CheckCursorClipAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CheckGrantedAccess
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall CheckCursorClipAccess(int a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  struct tagTHREADINFO *v8; // rdi
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagRECT v20; // [rsp+20h] [rbp-28h] BYREF

  v4 = PtiCurrent();
  v7 = 0;
  v8 = v4;
  if ( a1 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        return 1LL;
      }
      if ( (unsigned int)IsDesktopApp(*((_QWORD *)v4 + 58)) )
      {
        return 0LL;
      }
      v10 = *((_QWORD *)v8 + 58);
      v11 = v10 + 300;
      if ( !v10 )
      {
        v11 = 4LL;
      }
      if ( !*(_DWORD *)v11 )
      {
        return 0LL;
      }
      if ( !(unsigned int)InForegroundQueue((const struct tagPROCESSINFO **)v8, 0) )
      {
        return 0LL;
      }
      v12 = *(_QWORD *)(*((_QWORD *)v8 + 58) + 824LL);
      if ( !v12 )
      {
        return 0LL;
      }
      v13 = (*(_DWORD *)(v12 + 100) & 1) == 0;
    }
    else
    {
      v13 = (unsigned int)CheckGrantedAccess(*(_DWORD *)(*((_QWORD *)v4 + 58) + 680LL), 2u) == 0;
    }
    return !v13;
  }
  v16 = *(_QWORD *)(W32GetUserGdiSessionState(v6, v5) + 40);
  if ( **((_QWORD **)v8 + 58) != v16
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    && (!(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v8 + 58))
     || !(unsigned int)IsGpqForegroundAccessibleForPti(v8, 1u)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v16, v15);
  CCursorClip::GetClip(*(_QWORD *)(UserSessionState + 37424), (__int64)&v20);
  if ( *((_QWORD *)v8 + 59) == *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064) || a2 )
  {
    return 1LL;
  }
  LOBYTE(v7) = !IsRectEmptyInl(&v20);
  return v7;
}
