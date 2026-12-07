/*
 * XREFs of ?InterQueueMsgCleanup@@YAXK@Z
 * Callers:
 *     zzzDesktopSwitchSideEffects
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     xxxReceiverDied
 */

void __fastcall InterQueueMsgCleanup(__int64 a1)
{
  _QWORD **v1; // rdi
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  const struct tagTHREADINFO *v5; // rcx

  v1 = (_QWORD **)(W32GetUserSessionState(a1) + 56640);
  v2 = *v1;
  while ( v2 != v1 )
  {
    v3 = (__int64)v2;
    v2 = (_QWORD *)*v2;
    v4 = *(_QWORD *)(v3 + 32);
    if ( v4 )
    {
      v5 = *(const struct tagTHREADINFO **)(v3 + 40);
      if ( v5 )
      {
        if ( *(_QWORD *)(v4 + 472) != *((_QWORD *)v5 + 59)
          && IsThreadHungTimeCheck(v5, 0x1388u)
          && (*(_DWORD *)(v3 + 104) == 6
           || *(_DWORD *)(v3 + 104) == 7
           || *(_DWORD *)(v3 + 104) == 8
           || *(_DWORD *)(v3 + 104) == 28
           || *(_DWORD *)(v3 + 104) == 81
           || *(_DWORD *)(v3 + 104) == 134
           || *(_DWORD *)(v3 + 104) == 783)
          && (*(_DWORD *)(v3 + 84) & 0x10) == 0 )
        {
          xxxReceiverDied(v3);
        }
      }
    }
  }
}
