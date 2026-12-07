/*
 * XREFs of ApiSetEditionUpdateAsyncKeyStateThreads
 * Callers:
 *     UpdateAsyncKeyState
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionUpdateAsyncKeyStateThreads(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  char v4; // bl
  __int64 (*result)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx

  v4 = a2;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5880LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 5888LL);
      if ( result )
      {
        LOBYTE(v11) = v4;
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64, __int64))result)(a1, v11);
      }
    }
  }
  return result;
}
