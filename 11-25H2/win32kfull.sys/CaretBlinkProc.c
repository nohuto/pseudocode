/*
 * XREFs of CaretBlinkProc
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 */

void __fastcall CaretBlinkProc(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = *((_QWORD *)PtiCurrent() + 59);
  if ( a1 == *(_QWORD *)(v4 + 408) )
  {
    v5 = *(_DWORD *)(v4 + 424);
    if ( v5 > 0 )
    {
      *(_DWORD *)(v4 + 424) = v5 - 1;
    }
    v6 = *(_DWORD *)(v4 + 416);
    if ( (v6 & 2) != 0
      && (v6 & 1) != 0
      && ((v10 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 21056), *(_DWORD *)(v10 + 4984) == -1)
       || (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056) + 2236LL) & 4) == 0
       || !*(_DWORD *)(v4 + 424)) )
    {
      RemoveCaretTimer(*(struct tagWND **)(v4 + 408), (struct tagQ *)v4);
    }
    else
    {
      v7 = *(_DWORD *)(v4 + 416) ^ 2;
      v8 = *(_DWORD *)(v4 + 420) == 0;
      *(_DWORD *)(v4 + 416) = v7;
      if ( v8 )
      {
        *(_DWORD *)(v4 + 416) = v7 ^ 1;
        UT_InvertCaret();
      }
    }
  }
}
