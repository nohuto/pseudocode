/*
 * XREFs of EditionRecalcControl
 * Callers:
 *     ApiSetEditionRecalcControl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionRecalcControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5))(_QWORD, __int64, __int64, __int64, __int64)
{
  unsigned int v8; // ebp
  __int64 (__fastcall *result)(_QWORD, __int64, __int64, __int64, __int64); // rax

  v8 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                a1,
                                                                                                a2,
                                                                                                a3,
                                                                                                a4)
                                                                                            + 48)
                                                                                + 7648LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64))result(v8, a2, a3, a4, a5);
  }
  return result;
}
