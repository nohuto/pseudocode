/*
 * XREFs of EditionNeedsTouchTargeting
 * Callers:
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionNeedsTouchTargeting(
        __int64 a1,
        __int64 a2,
        __int64 a3))(__int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6096LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64))result(a1, a2, a3);
  }
  return result;
}
