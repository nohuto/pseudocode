/*
 * XREFs of ??0?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@QEAA@V?$initializer_list@UColor@UI@Windows@@@1@AEBV?$allocator@UColor@UI@Windows@@@1@@Z
 * Callers:
 *     _dynamic_initializer_for__thinking__
 * Callees:
 *     ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

unsigned __int64 *__fastcall std::vector<Windows::UI::Color>::vector<Windows::UI::Color>(
        unsigned __int64 *a1,
        __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = v4 >> 2;
  a1[2] = 0LL;
  if ( v4 >> 2 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<int>::_Buy_raw(a1, v4 >> 2);
    v6 = *a1;
    memmove_0((void *)*a1, v2, v4);
    a1[1] = v6 + 4 * v5;
  }
  return a1;
}
