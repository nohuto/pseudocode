/*
 * XREFs of CleanupHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     FreeHidTLCInfo
 */

void __fastcall CleanupHidRequestList(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v13,
    (struct _KTHREAD **)(UserSessionState + 96));
  v7 = *(_QWORD **)(W32GetUserSessionState(v4, v3) + 184);
  while ( v7 != (_QWORD *)(W32GetUserSessionState(v6, v5) + 184) )
  {
    v6 = v7;
    v7 = (_QWORD *)*v7;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 8) = 0;
    *((_DWORD *)v6 + 6) = 0;
    if ( !*((_DWORD *)v6 + 5) )
    {
      FreeHidTLCInfo(v6, v5);
    }
  }
  while ( 1 )
  {
    v9 = W32GetUserSessionState(v8, v5);
    if ( *(_QWORD *)(v9 + 200) == v9 + 200 )
    {
      break;
    }
    v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 200);
    *(_DWORD *)(v12 + 20) = 0;
    FreeHidPageOnlyRequest((struct tagHID_PAGEONLY_REQUEST ***)v12);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v13);
}
