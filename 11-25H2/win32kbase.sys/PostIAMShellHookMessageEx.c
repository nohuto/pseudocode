/*
 * XREFs of PostIAMShellHookMessageEx
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall PostIAMShellHookMessageEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64)
{
  unsigned int v5; // edi
  __int64 (__fastcall *result)(__int64, _QWORD, __int64); // rax

  v5 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                          + 48)
                                                              + 3800LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64))result(a1, v5, a3);
  }
  return result;
}
