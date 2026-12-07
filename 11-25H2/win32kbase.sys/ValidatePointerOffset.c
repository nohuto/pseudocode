/*
 * XREFs of ValidatePointerOffset
 * Callers:
 *     ApiSetValidatePointerOffset
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall ValidatePointerOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                        a1,
                                                                                        a2,
                                                                                        a3,
                                                                                        a4)
                                                                                    + 48)
                                                                        + 6392LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))result(a1, a2, a3, a4);
  }
  return result;
}
