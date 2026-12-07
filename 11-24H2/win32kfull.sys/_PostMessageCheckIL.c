/*
 * XREFs of _PostMessageCheckIL
 * Callers:
 *     ForwardTouchMessage
 *     NtUserInjectGesture
 * Callees:
 *     _PostMessage
 *     CheckForMessageAccessCrossIL
 *     ValidateDDEConvPair
 */

__int64 __fastcall PostMessageCheckIL(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  BOOL v4; // edi
  struct tagWND *v8; // rbx
  unsigned int v9; // eax
  const struct tagPROCESSINFO *v10; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 result; // rax

  v4 = 0;
  v8 = (struct tagWND *)a1;
  if ( a2 - 992 <= 8 )
  {
    v9 = (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)a1);
    a1 = 1LL;
    v4 = v9 != 0;
  }
  if ( (unsigned __int64)v8 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v4 )
  {
    return PostMessage(v8, a2, a3, a4);
  }
  v10 = *(const struct tagPROCESSINFO **)(*((_QWORD *)v8 + 2) + 464LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  result = CheckForMessageAccessCrossIL(CurrentProcessWin32Process, v10, v8, a2, a3, a4);
  if ( (_DWORD)result )
  {
    return PostMessage(v8, a2, a3, a4);
  }
  return result;
}
