/*
 * XREFs of EditionPostRawMouseInputMessage
 * Callers:
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionPostRawMouseInputMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5))(__int64, __int64, _QWORD, __int64, __int64)
{
  unsigned int v6; // edi
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64, __int64); // rax

  v6 = a3;
  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                a1,
                                                                                                a2,
                                                                                                a3,
                                                                                                a4)
                                                                                            + 48)
                                                                                + 6968LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64))result(a1, a2, v6, a4, a5);
  }
  return result;
}
