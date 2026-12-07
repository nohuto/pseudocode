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

void zzzInternalShowCaret()
{
  __int64 v0; // rbx
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  unsigned int v7; // ecx

  v0 = *((_QWORD *)PtiCurrent() + 59);
  v1 = *(_DWORD *)(v0 + 420);
  if ( v1 )
  {
    v2 = v1 - 1;
    *(_DWORD *)(v0 + 420) = v2;
    if ( !v2 )
    {
      v3 = *(_DWORD *)(v0 + 416);
      *(_DWORD *)(v0 + 416) = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 >> 1)) & 1;
      if ( (v3 & 2) != 0 )
      {
        UT_InvertCaret();
      }
      CreateCaretTimer(*(struct tagWND **)(v0 + 408), (struct tagQ *)v0);
      UserSessionState = W32GetUserSessionState(v5, v4);
      xxxWindowEvent(0x8002u, *(struct tagWND **)(v0 + 408), -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
    }
  }
  else
  {
    v7 = *(_DWORD *)(v0 + 416);
    if ( (v7 & 1) == 0 )
    {
      *(_DWORD *)(v0 + 416) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 >> 1)) & 1;
      if ( (v7 & 2) != 0 )
      {
        UT_InvertCaret();
      }
    }
  }
}
