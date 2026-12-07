/*
 * XREFs of EditionContactVisualization
 * Callers:
 *     ApiSetEditionContactVisualization
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionContactVisualization(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5))(_QWORD, __int64, __int64, _QWORD, int)
{
  __int64 (__fastcall *result)(_QWORD, __int64, __int64, _QWORD, int); // rax

  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                       + 48)
                                                                           + 6568LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int))result(a1, a2, 520LL, a4, a5);
  }
  return result;
}
