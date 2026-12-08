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

void __fastcall CleanupHidRequestList(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v9,
    (struct _KTHREAD **)(UserSessionState + 96));
  v4 = *(_QWORD **)(W32GetUserSessionState(v2) + 184);
  while ( v4 != (_QWORD *)(W32GetUserSessionState(v3) + 184) )
  {
    v3 = v4;
    v4 = (_QWORD *)*v4;
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 9) = 0;
    *((_DWORD *)v3 + 8) = 0;
    *((_DWORD *)v3 + 6) = 0;
    if ( !*((_DWORD *)v3 + 5) )
    {
      FreeHidTLCInfo(v3);
    }
  }
  while ( 1 )
  {
    v6 = W32GetUserSessionState(v5);
    if ( *(_QWORD *)(v6 + 200) == v6 + 200 )
    {
      break;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 200);
    *(_DWORD *)(v8 + 20) = 0;
    FreeHidPageOnlyRequest((struct tagHID_PAGEONLY_REQUEST ***)v8);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v9);
}
