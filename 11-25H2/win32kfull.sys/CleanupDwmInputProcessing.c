/*
 * XREFs of CleanupDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void CleanupDwmInputProcessing()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx

  CInputManager::DestroySessionGlobal();
  if ( *(_QWORD *)(W32GetUserSessionState(v1, v0) + 19928) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    ZwClose(*(HANDLE *)(UserSessionState + 19928));
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 19928) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 19888) )
  {
    v9 = W32GetUserSessionState(v8, v7);
    ZwClose(*(HANDLE *)(v9 + 19888));
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 19888) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20440) )
  {
    v14 = W32GetUserSessionState(v13, v12);
    Win32FreePool(*(void **)(v14 + 20440));
    *(_QWORD *)(v14 + 20440) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 19992) )
  {
    v17 = W32GetUserSessionState(v16, v15);
    Win32FreePool(*(void **)(v17 + 19992));
    *(_QWORD *)(v17 + 19992) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 19952) )
  {
    v20 = W32GetUserSessionState(v19, v18);
    Win32FreePool(*(void **)(v20 + 19952));
    *(_QWORD *)(v20 + 19952) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20424) )
  {
    v23 = W32GetUserSessionState(v22, v21);
    Win32FreePool(*(void **)(v23 + 20424));
    *(_QWORD *)(v23 + 20424) = 0LL;
  }
}
