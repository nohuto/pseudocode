/*
 * XREFs of ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall AltF4Callback(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdi
  struct tagWND *v6; // rdi
  __int64 *v8; // rsi
  struct tagWND *CompositionInputWindowUIOwner; // rax
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 TopLevelWindow; // rax
  __int64 v12; // rcx
  __int64 *v13; // r8

  UserSessionState = W32GetUserSessionState(a1);
  v3 = 0;
  if ( !_GetShellWindow(*(struct tagDESKTOP **)(UserSessionState + 20328)) )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(v2) + 20064);
  if ( !v5 )
  {
    return 1LL;
  }
  v6 = *(struct tagWND **)(v5 + 144);
  if ( !v6 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4) + 53604) )
  {
    LOBYTE(v3) = *(_DWORD *)(*((_QWORD *)v6 + 5) + 236LL) == 17;
    return (unsigned int)(v3 + 1);
  }
  v8 = 0LL;
  CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v6);
  if ( CompositionInputWindowUIOwner )
  {
    v6 = CompositionInputWindowUIOwner;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(v6);
  if ( TopLevelHostForComponent )
  {
    v6 = TopLevelHostForComponent;
  }
  TopLevelWindow = GetTopLevelWindow((__int64)v6);
  if ( !TopLevelWindow )
  {
    return 1LL;
  }
  do
  {
    v12 = *(_QWORD *)(TopLevelWindow + 40);
    v13 = (__int64 *)TopLevelWindow;
    TopLevelWindow = *(_QWORD *)(TopLevelWindow + 120);
    if ( *(char *)(v12 + 232) >= 0 )
    {
      v13 = v8;
    }
    v8 = v13;
  }
  while ( TopLevelWindow );
  if ( !v13 )
  {
    return 1LL;
  }
  PostIAMShellHookMessage(32LL, *v13);
  return 2LL;
}
