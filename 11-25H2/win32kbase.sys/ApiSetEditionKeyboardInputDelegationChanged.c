/*
 * XREFs of ApiSetEditionKeyboardInputDelegationChanged
 * Callers:
 *     SetInputDelegationModeImpl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionKeyboardInputDelegationChanged(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 (*result)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = a2;
  v5 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5960LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 5968LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, _QWORD))result)(v5, v4);
      }
    }
  }
  return result;
}
