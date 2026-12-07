/*
 * XREFs of CaretBlinkProc
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 */

void __fastcall CaretBlinkProc(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rcx

  v5 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  if ( a1 == *(_QWORD *)(v5 + 408) )
  {
    v6 = *(_DWORD *)(v5 + 424);
    if ( v6 > 0 )
    {
      *(_DWORD *)(v5 + 424) = v6 - 1;
    }
    v7 = *(_DWORD *)(v5 + 416);
    if ( (v7 & 2) != 0
      && (v7 & 1) != 0
      && ((v10 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056), *(_DWORD *)(v10 + 4984) == -1)
       || (v4 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056), (*(_DWORD *)(v4 + 2236) & 4) == 0)
       || !*(_DWORD *)(v5 + 424)) )
    {
      RemoveCaretTimer(*(struct tagWND **)(v5 + 408), (struct tagQ *)v5);
    }
    else
    {
      v8 = *(_DWORD *)(v5 + 416) ^ 2;
      v9 = *(_DWORD *)(v5 + 420) == 0;
      *(_DWORD *)(v5 + 416) = v8;
      if ( v9 )
      {
        *(_DWORD *)(v5 + 416) = v8 ^ 1;
        UT_InvertCaret(v4, v3);
      }
    }
  }
}
