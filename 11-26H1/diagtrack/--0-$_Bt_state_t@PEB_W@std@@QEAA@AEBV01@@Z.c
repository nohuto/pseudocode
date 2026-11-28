/*
 * XREFs of ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800C0E54
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Bt_state_t<wchar_t const *>::_Bt_state_t<wchar_t const *>(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rsi
  void *v8; // rbx
  __int64 v9; // rdi

  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = (__int64)(a2[2] - a2[1]) >> 2;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    v5 = 4 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits>(v5);
    a1[1] = v6;
    a1[2] = v6;
    a1[3] = v5 + v6;
    v7 = (char *)a1[1];
    v8 = (void *)a2[1];
    v9 = a2[2];
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v8,
      v9,
      v7);
    a1[2] = &v7[4 * ((v9 - (__int64)v8) >> 2)];
  }
  a1[4] = a2[4];
  return a1;
}
