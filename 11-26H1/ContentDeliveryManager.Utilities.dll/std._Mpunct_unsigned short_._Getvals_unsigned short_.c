/*
 * XREFs of ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z
 * Callers:
 *     ?_Init@?$_Mpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callees:
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z
 *     _Mbrtowc
 */

__int64 __fastcall std::_Mpunct<unsigned short>::_Getvals<unsigned short>(__int64 a1, __int64 a2, struct lconv *a3)
{
  const _Cvtvec *v3; // rsi
  char *positive_sign; // rcx
  char *negative_sign; // rcx
  char *mon_decimal_point; // rax
  char *mon_thousands_sep; // rax
  __int64 result; // rax
  char v11; // [rsp+60h] [rbp+30h] BYREF
  wchar_t v12; // [rsp+70h] [rbp+40h] BYREF
  mbstate_t v13; // [rsp+78h] [rbp+48h] BYREF

  v3 = (const _Cvtvec *)(a1 + 72);
  *(_QWORD *)(a1 + 32) = std::_Maklocstr<unsigned short>(
                           *(char **)((char *)&a3->currency_symbol
                                    + (-(__int64)(*(_BYTE *)(a1 + 68) != 0) & 0xFFFFFFFFFFFFFFF8uLL)),
                           0LL,
                           (const _Cvtvec *)(a1 + 72));
  positive_sign = (char *)&Str;
  if ( a3->p_sign_posn <= 4u )
  {
    positive_sign = a3->positive_sign;
  }
  *(_QWORD *)(a1 + 40) = std::_Maklocstr<unsigned short>(positive_sign, 0LL, v3);
  negative_sign = "-";
  if ( a3->n_sign_posn <= 4u )
  {
    negative_sign = a3->negative_sign;
  }
  *(_QWORD *)(a1 + 48) = std::_Maklocstr<unsigned short>(negative_sign, 0LL, v3);
  mon_decimal_point = a3->mon_decimal_point;
  v12 = 0;
  v13._Wchar = 0;
  v11 = *mon_decimal_point;
  Mbrtowc(&v12, &v11, 1uLL, &v13, v3);
  *(_WORD *)(a1 + 24) = v12;
  mon_thousands_sep = a3->mon_thousands_sep;
  v12 = 0;
  v13._Wchar = 0;
  v11 = *mon_thousands_sep;
  Mbrtowc(&v12, &v11, 1uLL, &v13, v3);
  result = v12;
  *(_WORD *)(a1 + 26) = v12;
  return result;
}
