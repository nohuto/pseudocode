/*
 * XREFs of CleanupDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void CleanupDwmInputProcessing()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx

  CInputManager::DestroySessionGlobal();
  if ( *(_QWORD *)(W32GetUserSessionState(v0) + 19928) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    ZwClose(*(HANDLE *)(UserSessionState + 19928));
    *(_QWORD *)(W32GetUserSessionState(v3) + 19928) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v1) + 19888) )
  {
    v5 = W32GetUserSessionState(v4);
    ZwClose(*(HANDLE *)(v5 + 19888));
    *(_QWORD *)(W32GetUserSessionState(v6) + 19888) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20440) )
  {
    v8 = W32GetUserSessionState(v7);
    Win32FreePool(*(void **)(v8 + 20440));
    *(_QWORD *)(v8 + 20440) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v7) + 19992) )
  {
    v10 = W32GetUserSessionState(v9);
    Win32FreePool(*(void **)(v10 + 19992));
    *(_QWORD *)(v10 + 19992) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9) + 19952) )
  {
    v12 = W32GetUserSessionState(v11);
    Win32FreePool(*(void **)(v12 + 19952));
    *(_QWORD *)(v12 + 19952) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v11) + 20424) )
  {
    v14 = W32GetUserSessionState(v13);
    Win32FreePool(*(void **)(v14 + 20424));
    *(_QWORD *)(v14 + 20424) = 0LL;
  }
}
