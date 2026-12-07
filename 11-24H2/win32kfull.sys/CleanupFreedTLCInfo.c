/*
 * XREFs of ?CleanupFreedTLCInfo@@YAXXZ
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     FreeHidTLCInfo
 */

void __fastcall CleanupFreedTLCInfo(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 i; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagHID_PAGEONLY_REQUEST **v10; // rdi
  __int64 v11; // rcx
  __int64 j; // rax
  struct tagHID_PAGEONLY_REQUEST ***v13; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = 0LL;
  v3 = UserSessionState + 96;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v2 = UserSessionState + 96;
    RIMLockExclusive(v3);
  }
  v4 = *(_QWORD **)(W32GetUserSessionState(v3) + 184);
  for ( i = W32GetUserSessionState(v5); v4 != (_QWORD *)(i + 184); i = W32GetUserSessionState(v9) )
  {
    v8 = (__int64)v4;
    v4 = (_QWORD *)*v4;
    v9 = *(_DWORD *)(v8 + 20) | *(_DWORD *)(v8 + 24) | (unsigned int)(*(_DWORD *)(v8 + 32) | *(_DWORD *)(v8 + 36));
    if ( !(*(_DWORD *)(v8 + 20) | *(_DWORD *)(v8 + 24) | *(_DWORD *)(v8 + 32) | *(_DWORD *)(v8 + 36)) )
    {
      FreeHidTLCInfo((_QWORD *)v8, v8);
    }
  }
  v10 = *(struct tagHID_PAGEONLY_REQUEST ***)(W32GetUserSessionState(v7) + 200);
  for ( j = W32GetUserSessionState(v11);
        v10 != (struct tagHID_PAGEONLY_REQUEST **)(j + 200);
        j = W32GetUserSessionState(v13) )
  {
    v13 = (struct tagHID_PAGEONLY_REQUEST ***)v10;
    v10 = (struct tagHID_PAGEONLY_REQUEST **)*v10;
    if ( !*((_DWORD *)v13 + 5) )
    {
      FreeHidPageOnlyRequest(v13);
    }
  }
  if ( v2 )
  {
    RIMUnlockExclusive(v2);
  }
}
