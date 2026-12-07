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

void __fastcall UnregisterDeviceClassNotifications(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  void *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  PVOID **v11; // rdi
  PVOID *v12; // rbx
  PVOID *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  EnterMediaCrit(a1, a2);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v7 = UserSessionState;
  v8 = *(void **)(UserSessionState + 57464);
  if ( v8 )
  {
    *(_QWORD *)(UserSessionState + 57464) = 0LL;
    LeaveMediaCrit(v6, v5);
    IoUnregisterPlugPlayNotification(v8);
    EnterMediaCrit(v10, v9);
  }
  v11 = (PVOID **)(v7 + 57472);
  while ( 1 )
  {
    v12 = *v11;
    if ( (*v11)[1] != v11 || (v13 = (PVOID *)*v12, *((PVOID **)*v12 + 1) != v12) )
    {
      __fastfail(3u);
    }
    *v11 = v13;
    v13[1] = v11;
    LeaveMediaCrit(v6, v5);
    if ( v12 == (PVOID *)v11 )
    {
      break;
    }
    IoUnregisterPlugPlayNotification(v12[3]);
    Win32FreePool(v12);
    EnterMediaCrit(v15, v14);
  }
}
