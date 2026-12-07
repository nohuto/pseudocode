/*
 * XREFs of _GetKeyState
 * Callers:
 *     NtUserGetKeyState
 * Callees:
 *     UserSetLastError
 */

__int16 __fastcall GetKeyState(__int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 *CurrentThreadWin32Thread; // rax
  __int16 v3; // r9
  __int64 v4; // rax
  int v5; // r8d
  __int16 result; // ax

  v1 = a1;
  if ( (unsigned int)a1 >= 0x100 )
  {
    UserSetLastError(87);
    return 0;
  }
  else
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
    HIBYTE(v3) = 0;
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = *(unsigned __int8 *)(((unsigned __int64)v1 >> 2) + *(_QWORD *)(v4 + 472) + 344);
    LOBYTE(v3) = _bittest(&v5, (unsigned __int8)(2 * (v1 & 3) + 1));
    result = (unsigned __int8)v3 | 0xFF80;
    if ( !_bittest(&v5, 2 * (v1 & 3)) )
    {
      return v3;
    }
  }
  return result;
}
