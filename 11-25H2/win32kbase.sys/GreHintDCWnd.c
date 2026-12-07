/*
 * XREFs of GreHintDCWnd
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GreHintDCWnd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5))(__int64, __int64, __int64, _QWORD, int)
{
  unsigned int v5; // ebx
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD, int); // rax

  v5 = a4;
  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                            a1,
                                                                                            a2,
                                                                                            a3,
                                                                                            a4)
                                                                                        + 24)
                                                                            + 2624LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int))result(a1, a2, a3, v5, a5);
  }
  return result;
}
