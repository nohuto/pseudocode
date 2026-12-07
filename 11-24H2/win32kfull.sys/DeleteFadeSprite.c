/*
 * XREFs of DeleteFadeSprite
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     StopFade
 * Callees:
 *     GreDeleteSprite
 *     HMValidateHandleNoSecure
 *     UnsetLayeredWindow
 */

struct tagWND *__fastcall DeleteFadeSprite(__int64 a1)
{
  struct tagWND *v1; // rsi
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rdi
  struct tagWND *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  v1 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v5 = (__int64 *)(UserSessionState + 44176);
  if ( (*(_DWORD *)(UserSessionState + 44224) & 8) != 0 )
  {
    LOBYTE(v3) = 1;
    v6 = (struct tagWND *)HMValidateHandleNoSecure(*v5, v3);
    v1 = v6;
    if ( v6 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) != 0 )
    {
      UnsetLayeredWindow(v6, 0);
    }
  }
  else
  {
    v7 = W32GetUserSessionState(v4);
    if ( (unsigned int)GreIsDynamicModeChangeLocked(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL)) )
    {
      v9 = W32GetUserSessionState(v8);
      GreLockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v9 + 44480) + 48LL));
      v10 = (_QWORD *)*v5;
      v12 = W32GetUserSessionState(v11);
      GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v12 + 44480) + 48LL), 0LL, v10, 1);
      v14 = W32GetUserSessionState(v13);
      GreUnlockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v14 + 44480) + 48LL));
    }
    else
    {
      v15 = W32GetUserSessionState(v8);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 48LL));
      v16 = (_QWORD *)*v5;
      v18 = W32GetUserSessionState(v17);
      GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v18 + 44480) + 48LL), 0LL, v16, 1);
      v20 = W32GetUserSessionState(v19);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v20 + 44480) + 48LL));
    }
  }
  *v5 = 0LL;
  return v1;
}
