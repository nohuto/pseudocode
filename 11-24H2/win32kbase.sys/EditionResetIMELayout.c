/*
 * XREFs of EditionResetIMELayout
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionResetIMELayout(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, __int64)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 (__fastcall *result)(_QWORD, _QWORD, __int64); // rax

  v5 = a2;
  v6 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                         + 48)
                                                             + 5536LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result(v6, v5, a3);
  }
  return result;
}
