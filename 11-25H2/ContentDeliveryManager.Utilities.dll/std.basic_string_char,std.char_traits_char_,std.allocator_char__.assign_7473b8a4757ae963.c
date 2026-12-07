/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 *     ?do_get@?$messages@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@HHHAEBV32@@Z
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rsi
  size_t v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax

  v4 = a2[2];
  v6 = a2;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
  }
  v8 = v4 - a3;
  if ( a4 < v8 )
  {
    v8 = a4;
  }
  if ( a1 == a2 )
  {
    std::string::erase(a1, v8 + a3);
    std::string::erase(a1, 0LL, a3);
  }
  else if ( std::string::_Grow((__int64)a1, v8, 0) )
  {
    if ( v6[3] >= 0x10uLL )
    {
      v6 = (_QWORD *)*v6;
    }
    if ( a1[3] < 0x10uLL )
    {
      v9 = a1;
    }
    else
    {
      v9 = (_QWORD *)*a1;
    }
    if ( v8 )
    {
      memcpy_0(v9, (char *)v6 + a3, v8);
    }
    if ( a1[3] < 0x10uLL )
    {
      v10 = a1;
    }
    else
    {
      v10 = (_QWORD *)*a1;
    }
    a1[2] = v8;
    *((_BYTE *)v10 + v8) = 0;
  }
  return a1;
}
