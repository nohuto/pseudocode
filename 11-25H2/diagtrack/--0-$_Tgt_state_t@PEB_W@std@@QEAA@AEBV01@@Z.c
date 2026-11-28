/*
 * XREFs of ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800A05D0
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800A06D0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800A0728 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  void **v5; // r15
  char *v6; // rdi
  const void *v7; // rdx
  signed __int64 v8; // rbx
  void **v9; // r15
  unsigned __int64 v10; // rdx
  char *v11; // rdi
  const void *v12; // rdx
  size_t v13; // rbx

  *a1 = *a2;
  v5 = (void **)(a1 + 1);
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( (__int64)(a2[2] - a2[1]) >> 2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(a1 + 1);
    v6 = (char *)*v5;
    v7 = (const void *)a2[1];
    v8 = a2[2] - (_QWORD)v7;
    memmove_0(*v5, v7, v8);
    v5[1] = &v6[4 * (v8 >> 2)];
  }
  v5[3] = (void *)a2[4];
  v9 = (void **)(a1 + 5);
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  v10 = (__int64)(a2[6] - a2[5]) >> 4;
  if ( v10 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      a1 + 5,
      v10,
      a3);
    v11 = (char *)*v9;
    v12 = (const void *)a2[5];
    v13 = a2[6] - (_QWORD)v12;
    memmove_0(*v9, v12, v13);
    a1[6] = &v11[v13 & 0xFFFFFFFFFFFFFFF0uLL];
  }
  return a1;
}
