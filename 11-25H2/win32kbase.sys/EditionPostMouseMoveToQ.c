/*
 * XREFs of EditionPostMouseMoveToQ
 * Callers:
 *     ApiSetEditionPostMouseMoveToQ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionPostMouseMoveToQ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7))(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64)
{
  unsigned int v8; // edi
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64); // rax

  v8 = a3;
  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48)
                                                                                                  + 4888LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))result(
                                                                                                   a1,
                                                                                                   a2,
                                                                                                   v8,
                                                                                                   a4,
                                                                                                   a5,
                                                                                                   a6,
                                                                                                   a7);
  }
  return result;
}
