/*
 * XREFs of ShouldHaveShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     _IsTopLevelWindow
 */

__int64 __fastcall ShouldHaveShadow(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  v2 = 0;
  if ( IsTopLevelWindow((__int64)a1)
    && !*(_DWORD *)(W32GetUserSessionState(v3) + 44456)
    && !*(_DWORD *)(W32GetUserSessionState(v4) + 50928)
    && (*(_DWORD *)(W32GetUserSessionState(v5) + 54356) & 0x80040000) == 0x80040000
    && (*(_BYTE *)(*(_QWORD *)(a1[17] + 8LL) + 10LL) & 2) != 0 )
  {
    v7 = a1[2];
    if ( *(_DWORD *)(v7 + 680) > 0x9900u || (*(_DWORD *)(v7 + 696) & 0x400000) == 0 )
    {
      v8 = a1[46];
      if ( !v8 || *(int *)(v8 + 32) <= 1 )
      {
        v9 = *(_WORD *)(a1[5] + 42LL) & 0x2FFF;
        if ( (_DWORD)v9 != 668 )
        {
          return 1;
        }
        if ( !*(_DWORD *)(W32GetUserSessionState(v9) + 44456) )
        {
          v10 = *(_DWORD *)(W32GetUserSessionState(v10) + 54356) & 0x80000200;
          if ( (_DWORD)v10 == -2147483136 )
          {
            return 1;
          }
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v10) + 54356) & 0x80000002) != 0x80000002 )
        {
          return 1;
        }
      }
    }
  }
  return v2;
}
