/*
 * XREFs of zzzInternalShowCaret
 * Callers:
 *     xxxEndPaint
 *     xxxScrollWindowEx
 *     zzzShowCaret
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_InvertCaret@@YAXXZ
 *     xxxWindowEvent
 */

void __fastcall zzzInternalShowCaret(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx

  v3 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  v4 = *(_DWORD *)(v3 + 420);
  if ( v4 )
  {
    v5 = v4 - 1;
    *(_DWORD *)(v3 + 420) = v5;
    if ( !v5 )
    {
      v6 = *(unsigned int *)(v3 + 416);
      *(_DWORD *)(v3 + 416) = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(*(_DWORD *)(v3 + 416) >> 1)) & 1;
      if ( (v6 & 2) != 0 )
      {
        UT_InvertCaret(v6, v2);
      }
      CreateCaretTimer(*(struct tagWND **)(v3 + 408), (struct tagQ *)v3);
      UserSessionState = W32GetUserSessionState(v7);
      xxxWindowEvent(0x8002u, *(struct tagWND **)(v3 + 408), -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
    }
  }
  else
  {
    v9 = *(unsigned int *)(v3 + 416);
    if ( (v9 & 1) == 0 )
    {
      *(_DWORD *)(v3 + 416) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)((unsigned int)v9 >> 1)) & 1;
      if ( (v9 & 2) != 0 )
      {
        UT_InvertCaret(v9, v2);
      }
    }
  }
}
