/*
 * XREFs of EditionProcessPointerInputAsMouse
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionProcessPointerInputAsMouse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, _QWORD)
{
  unsigned __int16 v4; // bx
  unsigned __int16 v5; // di
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD); // rax

  v4 = a3;
  v5 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                         + 48)
                                                             + 6336LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))result(a1, v5, v4);
  }
  return result;
}
