/*
 * XREFs of W32SetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     UserSetLastError
 */

__int64 __fastcall W32SetCurrentThreadDpiAwarenessContext(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // [rsp+58h] [rbp+10h]

  v1 = 0;
  v2 = 0;
  if ( (int)a1 >= 0 )
  {
    v2 = a1;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v10 = v7;
  if ( v7 )
  {
    if ( *(_QWORD *)(v7 + 408) )
    {
      CaptureAndValidateUserModeDpiAwarenessContext(v7, v4, v6);
    }
    v1 = *(_DWORD *)(v10 + 400);
    *(_DWORD *)(v10 + 400) = v2;
    if ( *(_QWORD *)(v10 + 408) )
    {
      v5 = *(_DWORD **)(v10 + 408);
      *v5 = *(_DWORD *)(v10 + 400);
    }
  }
  if ( !v1 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    return *(_DWORD *)(CurrentProcessWin32Process + 268) | 0x80000000;
  }
  return v1;
}
