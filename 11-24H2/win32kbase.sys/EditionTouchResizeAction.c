/*
 * XREFs of EditionTouchResizeAction
 * Callers:
 *     ?CheckAndActivateWindowResizeHighlight@CTouchProcessor@@AEAAX_KPEAUCPointerCaptureInfo@@@Z
 *     ?CheckAndDismissWindowResizeHighlight@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionTouchResizeAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD); // rax

  v4 = a3;
  v5 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                         + 48)
                                                             + 7600LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))result(a1, v5, v4);
  }
  return result;
}
