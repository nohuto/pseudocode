/*
 * XREFs of EditionSynthesizeMouseWheel
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionSynthesizeMouseWheel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5))(__int64, __int64, __int64, __int64, int)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64, int); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                             a1,
                                                                                             a2,
                                                                                             a3,
                                                                                             a4)
                                                                                         + 48)
                                                                             + 7128LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int))result(a1, a2, a3, a4, a5);
  }
  return result;
}
