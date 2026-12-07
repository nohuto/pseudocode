/*
 * XREFs of vConvertLogFontW
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall vConvertLogFontW(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24)
                                                      + 1776LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, a2);
  }
  return result;
}
