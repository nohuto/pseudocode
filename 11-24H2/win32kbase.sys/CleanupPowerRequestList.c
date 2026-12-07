/*
 * XREFs of CleanupPowerRequestList
 * Callers:
 *     CleanupResources
 * Callees:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?CleanupPowerWatchdog@@YAXPEAPEAX@Z
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 */

void __fastcall CleanupPowerRequestList(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 2724) = 1;
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 512) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    ObfDereferenceObject(*(PVOID *)(UserSessionState + 512));
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 512) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 504) )
  {
    while ( 1 )
    {
      v11 = (char *)UnqueuePowerRequest(v10, v9);
      if ( !v11 )
      {
        break;
      }
      CancelPowerRequest(v11, v12, v14);
    }
    v15 = W32GetUserSessionState(v13, v12);
    CleanupPowerWatchdog((void **)(v15 + 536));
    v18 = W32GetUserSessionState(v17, v16);
    CleanupPowerWatchdog((void **)(v18 + 544));
  }
}
