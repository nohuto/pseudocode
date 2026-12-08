/*
 * XREFs of ??$_Getvals@_W@?$_Mpunct@_W@std@@IEAAX_WPEBUlconv@@@Z
 * Callers:
 *     ?_Init@?$_Mpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     memcpy_0
 *     wcslen_0
 */

_WORD *__fastcall std::_Mpunct<wchar_t>::_Getvals<wchar_t>(__int64 a1, __int64 a2, struct lconv *a3)
{
  const wchar_t *v5; // rsi
  unsigned __int64 v6; // rdi
  void *v7; // rbx
  wchar_t *W_positive_sign; // rsi
  unsigned __int64 v9; // rdi
  void *v10; // rbx
  wchar_t *W_negative_sign; // rsi
  unsigned __int64 v12; // rdi
  void *v13; // rbx
  _WORD *result; // rax

  v5 = *(wchar_t **)((char *)&a3->_W_currency_symbol + (-(__int64)(*(_BYTE *)(a1 + 68) != 0) & 0xFFFFFFFFFFFFFFF8uLL));
  v6 = wcslen_0(v5) + 1;
  v7 = operator new[](saturated_mul(v6, 2uLL));
  memcpy_0(v7, v5, 2 * v6);
  *(_QWORD *)(a1 + 32) = v7;
  W_positive_sign = (wchar_t *)&Src;
  if ( a3->p_sign_posn <= 4u )
  {
    W_positive_sign = a3->_W_positive_sign;
  }
  v9 = wcslen_0(W_positive_sign) + 1;
  v10 = operator new[](saturated_mul(v9, 2uLL));
  memcpy_0(v10, W_positive_sign, 2 * v9);
  *(_QWORD *)(a1 + 40) = v10;
  W_negative_sign = (wchar_t *)L"-";
  if ( a3->n_sign_posn <= 4u )
  {
    W_negative_sign = a3->_W_negative_sign;
  }
  v12 = wcslen_0(W_negative_sign) + 1;
  v13 = operator new[](saturated_mul(v12, 2uLL));
  memcpy_0(v13, W_negative_sign, 2 * v12);
  *(_QWORD *)(a1 + 48) = v13;
  *(_WORD *)(a1 + 24) = *a3->_W_mon_decimal_point;
  result = a3->_W_mon_thousands_sep;
  *(_WORD *)(a1 + 26) = *result;
  return result;
}
