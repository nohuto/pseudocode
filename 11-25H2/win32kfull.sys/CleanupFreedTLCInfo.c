/*
 * XREFs of ?CleanupFreedTLCInfo@@YAXXZ
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     FreeHidTLCInfo
 */

void __fastcall CleanupFreedTLCInfo(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagHID_PAGEONLY_REQUEST **v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 j; // rax
  __int64 v18; // rdx
  struct tagHID_PAGEONLY_REQUEST ***v19; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 0LL;
  v5 = UserSessionState + 96;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v4 = UserSessionState + 96;
    RIMLockExclusive(v5);
  }
  v6 = *(_QWORD **)(W32GetUserSessionState(v5, v3) + 184);
  for ( i = W32GetUserSessionState(v8, v7); v6 != (_QWORD *)(i + 184); i = W32GetUserSessionState(v13, v12) )
  {
    v12 = (__int64)v6;
    v6 = (_QWORD *)*v6;
    v13 = *(_DWORD *)(v12 + 20) | *(_DWORD *)(v12 + 24) | (unsigned int)(*(_DWORD *)(v12 + 32) | *(_DWORD *)(v12 + 36));
    if ( !(*(_DWORD *)(v12 + 20) | *(_DWORD *)(v12 + 24) | *(_DWORD *)(v12 + 32) | *(_DWORD *)(v12 + 36)) )
    {
      FreeHidTLCInfo((_QWORD *)v12, v12);
    }
  }
  v14 = *(struct tagHID_PAGEONLY_REQUEST ***)(W32GetUserSessionState(v11, v10) + 200);
  for ( j = W32GetUserSessionState(v16, v15);
        v14 != (struct tagHID_PAGEONLY_REQUEST **)(j + 200);
        j = W32GetUserSessionState(v19, v18) )
  {
    v19 = (struct tagHID_PAGEONLY_REQUEST ***)v14;
    v14 = (struct tagHID_PAGEONLY_REQUEST **)*v14;
    if ( !*((_DWORD *)v19 + 5) )
    {
      FreeHidPageOnlyRequest(v19);
    }
  }
  if ( v4 )
  {
    RIMUnlockExclusive(v4);
  }
}
