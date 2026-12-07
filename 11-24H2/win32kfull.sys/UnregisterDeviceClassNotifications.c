/*
 * XREFs of UnregisterDeviceClassNotifications
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     ?EnterMediaCrit@@YAXXZ
 *     ?LeaveMediaCrit@@YAXXZ
 */

void __fastcall UnregisterDeviceClassNotifications(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  void *v5; // rbx
  __int64 v6; // rcx
  PVOID **v7; // rdi
  PVOID *v8; // rbx
  PVOID *v9; // rax
  __int64 v10; // rcx

  EnterMediaCrit(a1);
  UserSessionState = W32GetUserSessionState(v1);
  v4 = UserSessionState;
  v5 = *(void **)(UserSessionState + 57464);
  if ( v5 )
  {
    *(_QWORD *)(UserSessionState + 57464) = 0LL;
    LeaveMediaCrit(v3);
    IoUnregisterPlugPlayNotification(v5);
    EnterMediaCrit(v6);
  }
  v7 = (PVOID **)(v4 + 57472);
  while ( 1 )
  {
    v8 = *v7;
    if ( (*v7)[1] != v7 || (v9 = (PVOID *)*v8, *((PVOID **)*v8 + 1) != v8) )
    {
      __fastfail(3u);
    }
    *v7 = v9;
    v9[1] = v7;
    LeaveMediaCrit(v3);
    if ( v8 == (PVOID *)v7 )
    {
      break;
    }
    IoUnregisterPlugPlayNotification(v8[3]);
    Win32FreePool(v8);
    EnterMediaCrit(v10);
  }
}
