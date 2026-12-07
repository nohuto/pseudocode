/*
 * XREFs of ?InterQueueMsgCleanup@@YAXK@Z
 * Callers:
 *     zzzDesktopSwitchSideEffects
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     xxxReceiverDied
 */

void __fastcall InterQueueMsgCleanup(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  const struct tagTHREADINFO *v6; // rcx

  v2 = (_QWORD **)(W32GetUserSessionState(a1, a2) + 56640);
  v3 = *v2;
  while ( v3 != v2 )
  {
    v4 = (__int64)v3;
    v3 = (_QWORD *)*v3;
    v5 = *(_QWORD *)(v4 + 32);
    if ( v5 )
    {
      v6 = *(const struct tagTHREADINFO **)(v4 + 40);
      if ( v6 )
      {
        if ( *(_QWORD *)(v5 + 472) != *((_QWORD *)v6 + 59)
          && IsThreadHungTimeCheck(v6, 0x1388u)
          && (*(_DWORD *)(v4 + 104) == 6
           || *(_DWORD *)(v4 + 104) == 7
           || *(_DWORD *)(v4 + 104) == 8
           || *(_DWORD *)(v4 + 104) == 28
           || *(_DWORD *)(v4 + 104) == 81
           || *(_DWORD *)(v4 + 104) == 134
           || *(_DWORD *)(v4 + 104) == 783)
          && (*(_DWORD *)(v4 + 84) & 0x10) == 0 )
        {
          xxxReceiverDied(v4);
        }
      }
    }
  }
}
