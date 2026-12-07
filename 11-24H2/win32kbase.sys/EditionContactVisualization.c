/*
 * XREFs of EditionContactVisualization
 * Callers:
 *     ApiSetEditionContactVisualization
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionContactVisualization(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5))(_QWORD, __int64, __int64, _QWORD, int)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi
  __int64 (__fastcall *result)(_QWORD, __int64, __int64, _QWORD, int); // rax

  v5 = a4;
  v7 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                           a1,
                                                                                           a2,
                                                                                           a3,
                                                                                           a4)
                                                                                       + 48)
                                                                           + 6568LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int))result(v7, a2, 480LL, v5, a5);
  }
  return result;
}
