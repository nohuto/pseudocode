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

__int64 __fastcall DeleteFadeSprite(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = (_QWORD *)(UserSessionState + 44176);
  if ( (*(_DWORD *)(UserSessionState + 44224) & 8) != 0 )
  {
    v7 = HMValidateHandleNoSecure(*v6, 1);
    v2 = v7;
    if ( v7 && (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 26LL) & 8) != 0 )
    {
      UnsetLayeredWindow(v7, 0LL);
    }
  }
  else
  {
    v8 = W32GetUserSessionState(v5, v4);
    if ( (unsigned int)GreIsDynamicModeChangeLocked(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL)) )
    {
      v11 = W32GetUserSessionState(v10, v9);
      GreLockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
      v12 = (_QWORD *)*v6;
      v15 = W32GetUserSessionState(v14, v13);
      GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v15 + 44480) + 48LL), 0LL, v12, 1);
      v18 = W32GetUserSessionState(v17, v16);
      GreUnlockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v18 + 44480) + 48LL));
    }
    else
    {
      v19 = W32GetUserSessionState(v10, v9);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v19 + 44480) + 48LL));
      v20 = (_QWORD *)*v6;
      v23 = W32GetUserSessionState(v22, v21);
      GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v23 + 44480) + 48LL), 0LL, v20, 1);
      v26 = W32GetUserSessionState(v25, v24);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
    }
  }
  *v6 = 0LL;
  return v2;
}
