/*
 * XREFs of xxxClientLoadOLE
 * Callers:
 *     xxxMNStartMenu
 * Callees:
 *     xxxUserModeCallback
 */

__int64 xxxClientLoadOLE()
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v1; // r9
  __int64 v2; // rbx
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v2 + 12) & 0x100000) != 0 )
  {
    return 0LL;
  }
  result = xxxUserModeCallback(99LL, 0LL, 0, v1, v4);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v2 + 12) |= 0x100000u;
  }
  return result;
}
