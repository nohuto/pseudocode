/*
 * XREFs of ?W32kCddGetWin32kCommand@@YAIQEAUHDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall W32kCddGetWin32kCommand(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 result; // rax

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  result = (unsigned int)a1[652];
  if ( *(_DWORD *)(v5 + 1132) )
  {
    return a1[652] | 0x40000000u;
  }
  return result;
}
