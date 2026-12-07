/*
 * XREFs of GetAppCompatFlags2QuadWord
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     NtUserEnableMouseInPointer
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GetAppCompatFlags2QuadWord(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3488LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
