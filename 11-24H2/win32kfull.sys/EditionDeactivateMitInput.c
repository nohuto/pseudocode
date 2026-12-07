/*
 * XREFs of EditionDeactivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     EditionPrepareHidForInputThreadMigration
 */

__int64 EditionDeactivateMitInput()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  EtwTraceDitShutdown();
  result = W32GetUserSessionState(v0);
  if ( *(_DWORD *)(result + 19936) )
  {
    *(_DWORD *)(W32GetUserSessionState(v2) + 19936) = 0;
    EditionPrepareHidForInputThreadMigration();
    if ( *(_BYTE *)(W32GetUserSessionState(v3) + 20416) )
    {
      UserSessionState = W32GetUserSessionState(v4);
      KeSetEvent(*(PRKEVENT *)(UserSessionState + 20440), 1, 0);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v4) + 19980) )
    {
      v7 = W32GetUserSessionState(v6);
      KeSetEvent(*(PRKEVENT *)(v7 + 19992), 1, 0);
    }
    *(_DWORD *)(W32GetUserSessionState(v6) + 58088) = 0;
    W32GetUserSessionState(v8);
    result = W32GetUserSessionState(v9);
    if ( *(_QWORD *)(result + 20400) )
    {
      v11 = W32GetUserSessionState(v10);
      LOBYTE(v12) = 1;
      IOCPDispatcher::Close(*(_QWORD *)(v11 + 20400), v12);
      return IOCPDispatcher_Destroy();
    }
  }
  return result;
}
