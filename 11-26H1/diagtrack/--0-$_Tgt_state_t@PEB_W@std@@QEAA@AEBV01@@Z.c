/*
 * XREFs of ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800C2268
 * Callers:
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800C1098 (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800C2764 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rsi
  __int64 v8; // rdi
  void *v9; // rbx
  unsigned __int64 v10; // rbx
  __int64 size_of; // rax
  __int64 v12; // rax
  char *v13; // rdi
  __int64 v14; // rsi
  void *v15; // rbx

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
    v8 = a2[2];
    v9 = (void *)a2[1];
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v9,
      v8,
      v7);
    a1[2] = &v7[4 * ((v8 - (__int64)v9) >> 2)];
  }
  a1[4] = a2[4];
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  v10 = (__int64)(a2[6] - a2[5]) >> 4;
  if ( v10 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    size_of = std::_Get_size_of_n<16>((__int64)(a2[6] - a2[5]) >> 4);
    v12 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    a1[5] = v12;
    a1[6] = v12;
    a1[7] = v12 + 16 * v10;
    v13 = (char *)a1[5];
    v14 = a2[6];
    v15 = (void *)a2[5];
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v15,
      v14,
      v13);
    a1[6] = &v13[(v14 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF0uLL];
  }
  return a1;
}
