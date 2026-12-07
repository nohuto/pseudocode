/*
 * XREFs of EditionWakeSomeone
 * Callers:
 *     ApiSetEditionWakeSomeone
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionWakeSomeone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  unsigned int v5; // edi
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  v5 = a3;
  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                       a1,
                                                                                       a2,
                                                                                       a3,
                                                                                       a4)
                                                                                   + 48)
                                                                       + 4856LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, v5, a4);
  }
  return result;
}
