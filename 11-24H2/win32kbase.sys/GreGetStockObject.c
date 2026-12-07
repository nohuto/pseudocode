/*
 * XREFs of GreGetStockObject
 * Callers:
 *     _GetDCEx
 *     bInitICM
 *     CleanupGDI
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall GreGetStockObject(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 result; // rax

  v1 = (int)a1;
  LOBYTE(v2) = 18;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
    if ( *CurrentThreadWin32Thread )
    {
      if ( *(_QWORD *)(v7 + 408) )
      {
        CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v4, v6);
      }
      if ( *(_DWORD *)(v7 + 400) )
      {
        LOBYTE(v2) = *(_DWORD *)(v7 + 400);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
        if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
        {
          v2 = *(_DWORD *)(CurrentProcessWin32Process + 268);
        }
      }
    }
  }
  v9 = *(_QWORD *)(W32GetSessionState(v5) + 88);
  if ( (unsigned int)v1 > 0x10
    || (v10 = 74752, !_bittest(&v10, v1))
    || (v2 & 0xF) != 0
    || (result = *(_QWORD *)(*(_QWORD *)(v9 + 3016) + 8 * v1)) == 0 )
  {
    if ( (_DWORD)v1 == 17 || (unsigned int)v1 > 0x15 )
    {
      return 0LL;
    }
    else
    {
      return *(_QWORD *)(*(_QWORD *)(v9 + 3008) + 8 * v1);
    }
  }
  return result;
}
