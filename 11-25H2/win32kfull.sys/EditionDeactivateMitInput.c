/*
 * XREFs of EditionDeactivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     EditionPrepareHidForInputThreadMigration
 */

__int64 EditionDeactivateMitInput()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx

  EtwTraceDitShutdown();
  result = W32GetUserSessionState(v1, v0);
  if ( *(_DWORD *)(result + 19936) )
  {
    *(_DWORD *)(W32GetUserSessionState(v4, v3) + 19936) = 0;
    EditionPrepareHidForInputThreadMigration(v6, v5);
    if ( *(_BYTE *)(W32GetUserSessionState(v8, v7) + 20416) )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      KeSetEvent(*(PRKEVENT *)(UserSessionState + 20440), 1, 0);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v10, v9) + 19980) )
    {
      v14 = W32GetUserSessionState(v13, v12);
      KeSetEvent(*(PRKEVENT *)(v14 + 19992), 1, 0);
    }
    *(_DWORD *)(W32GetUserSessionState(v13, v12) + 58088) = 0;
    W32GetUserSessionState(v16, v15);
    result = W32GetUserSessionState(v18, v17);
    if ( *(_QWORD *)(result + 20400) )
    {
      v21 = W32GetUserSessionState(v20, v19);
      LOBYTE(v22) = 1;
      IOCPDispatcher::Close(*(_QWORD *)(v21 + 20400), v22);
      return IOCPDispatcher_Destroy();
    }
  }
  return result;
}
