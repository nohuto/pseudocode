/*
 * XREFs of ZombieCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 */

__int64 __fastcall ZombieCursor(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 UserSessionState; // rax
  __int64 v5; // rax

  if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 )
  {
    UnlinkCursor((struct tagCURSOR *)a1);
  }
  if ( (*(_DWORD *)(a1 + 80) & 8) != 0 )
  {
    v2 = 0;
    if ( *(int *)(a1 + 88) > 0 )
    {
      v3 = 0LL;
      do
      {
        UserSessionState = W32GetUserSessionState(a1);
        HMChangeOwnerProcessWorker(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v3), *(_QWORD *)(UserSessionState + 19840));
        ++v2;
        v3 += 8LL;
      }
      while ( v2 < *(_DWORD *)(a1 + 88) );
    }
  }
  v5 = W32GetUserSessionState(a1);
  return HMChangeOwnerProcessWorker(a1, *(_QWORD *)(v5 + 19840));
}
