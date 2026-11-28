/*
 * XREFs of AllocConsoleWithOptions @ 0x18011A990
 * Callers:
 *     AllocConsole @ 0x180160540 (AllocConsole.c)
 * Callees:
 *     ConsoleCommitState @ 0x180063494 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 */

__int64 __fastcall AllocConsoleWithOptions(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v6; // eax
  _OWORD v8[3]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v4 = 0;
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1803B4110 )
  {
    v5 = 2;
  }
  else
  {
    v5 = 1;
    if ( a1 )
    {
      if ( *(_DWORD *)a1 )
        dword_1803AFA38 = *(_DWORD *)a1;
      if ( *(_DWORD *)(a1 + 4) )
      {
        dword_1803AFA3C = 1;
        word_1803AFA40 = *(_WORD *)(a1 + 8);
      }
    }
    if ( dword_1803AFA38 == -1 )
    {
      v5 = 0;
    }
    else
    {
      v6 = ConsoleAllocate((__int64)v8);
      if ( v6 >= 0 )
      {
        ConsoleCommitState((__int64)v8);
      }
      else
      {
        v5 = 0;
        v4 = v6 | 0x10000000;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( a2 )
    *a2 = v5;
  return v4;
}
