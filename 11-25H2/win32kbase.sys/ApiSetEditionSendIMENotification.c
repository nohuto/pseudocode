/*
 * XREFs of ApiSetEditionSendIMENotification
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionSendIMENotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5))(void)
{
  unsigned int v6; // edi
  __int64 (*result)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  v6 = a3;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5656LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 5664LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64))result)(
                                    a1,
                                    a2,
                                    v6,
                                    a4,
                                    a5);
      }
    }
  }
  return result;
}
