/*
 * XREFs of ??$_Getvals@D@?$_Mpunct@D@std@@IEAAXDPEBUlconv@@@Z
 * Callers:
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     strlen_0
 */

_BYTE *__fastcall std::_Mpunct<char>::_Getvals<char>(__int64 a1, __int64 a2, struct lconv *a3)
{
  const char *v5; // r14
  size_t v6; // rbx
  _BYTE *v7; // rax
  _BYTE *i; // rdx
  char v9; // cl
  char *positive_sign; // rbx
  size_t v11; // rbp
  _BYTE *v12; // rax
  signed __int64 v13; // rdx
  char *negative_sign; // rbx
  size_t v15; // rbp
  _BYTE *v16; // rax
  signed __int64 v17; // rdx
  _BYTE *result; // rax

  v5 = *(char **)((char *)&a3->currency_symbol + (-(__int64)(*(_BYTE *)(a1 + 68) != 0) & 0xFFFFFFFFFFFFFFF8uLL));
  v6 = strlen_0(v5) + 1;
  v7 = operator new[](v6);
  for ( i = v7; v6; --v6 )
  {
    v9 = *v5++;
    *i++ = v9;
  }
  *(_QWORD *)(a1 + 32) = v7;
  positive_sign = (char *)&Str;
  if ( a3->p_sign_posn <= 4u )
  {
    positive_sign = a3->positive_sign;
  }
  v11 = strlen_0(positive_sign) + 1;
  v12 = operator new[](v11);
  if ( v11 )
  {
    v13 = v12 - positive_sign;
    do
    {
      positive_sign[v13] = *positive_sign;
      ++positive_sign;
      --v11;
    }
    while ( v11 );
  }
  *(_QWORD *)(a1 + 40) = v12;
  negative_sign = "-";
  if ( a3->n_sign_posn <= 4u )
  {
    negative_sign = a3->negative_sign;
  }
  v15 = strlen_0(negative_sign) + 1;
  v16 = operator new[](v15);
  if ( v15 )
  {
    v17 = v16 - negative_sign;
    do
    {
      negative_sign[v17] = *negative_sign;
      ++negative_sign;
      --v15;
    }
    while ( v15 );
  }
  *(_QWORD *)(a1 + 48) = v16;
  *(_BYTE *)(a1 + 24) = *a3->mon_decimal_point;
  result = a3->mon_thousands_sep;
  *(_BYTE *)(a1 + 25) = *result;
  return result;
}
