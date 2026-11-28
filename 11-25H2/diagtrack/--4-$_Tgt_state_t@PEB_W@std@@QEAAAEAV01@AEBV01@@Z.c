/*
 * XREFs of ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009E6B4
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18009EF60 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x18009E4CC (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801428E4 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::operator=(_QWORD *a1, _QWORD *a2)
{
  const void **v2; // r12
  char **v3; // rsi
  char *v6; // rdi
  unsigned __int64 v7; // rbp
  char *v8; // rdx
  unsigned __int64 v9; // r14
  void **v10; // rsi
  char *v11; // r12
  char *v12; // r14
  unsigned __int64 v13; // rdi
  void *v14; // rcx
  unsigned __int64 v15; // rbp
  size_t v16; // rdi
  char *v17; // rax
  char *v19; // rdx
  char *v20; // rbx
  size_t v21; // rdi
  char *v22; // [rsp+50h] [rbp+8h]

  v2 = (const void **)(a2 + 1);
  v3 = (char **)(a1 + 1);
  *a1 = *a2;
  if ( a1 + 1 != a2 + 1 )
  {
    v6 = *v3;
    v7 = (__int64)(a2[2] - a2[1]) >> 2;
    v22 = (char *)*v2;
    if ( v7 > (__int64)(a1[3] - a1[1]) >> 2 )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric(v3, v7);
      v8 = v22;
      v6 = *v3;
    }
    else
    {
      v8 = (char *)*v2;
      v9 = (__int64)(a1[2] - (_QWORD)v6) >> 2;
      if ( v7 > v9 )
      {
        memmove_0(v6, *v2, 4 * v9);
        v6 = v3[1];
        v8 = &v22[4 * v9];
        v7 -= v9;
      }
    }
    memmove_0(v6, v8, 4 * v7);
    v3[1] = &v6[4 * v7];
    v3[3] = (char *)v2[3];
  }
  v10 = (void **)(a1 + 5);
  if ( a1 + 5 != a2 + 5 )
  {
    v11 = (char *)a2[5];
    v12 = (char *)*v10;
    v13 = (__int64)(a2[6] - (_QWORD)v11) >> 4;
    if ( v13 > (__int64)(a1[7] - a1[5]) >> 4 )
    {
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Clear_and_reserve_geometric(
        (__int64)(a1 + 5),
        v13);
      v20 = (char *)*v10;
      v19 = v11;
    }
    else
    {
      v14 = *v10;
      v15 = (__int64)(a1[6] - (_QWORD)v12) >> 4;
      if ( v13 <= v15 )
      {
        v16 = 16 * v13;
        memmove_0(v14, v11, v16);
        v17 = &v12[v16];
LABEL_10:
        a1[6] = v17;
        return a1;
      }
      memmove_0(v14, v11, 16 * v15);
      v19 = &v11[16 * v15];
      v13 -= v15;
      v20 = (char *)a1[6];
    }
    v21 = 16 * v13;
    memmove_0(v20, v19, v21);
    v17 = &v20[v21];
    goto LABEL_10;
  }
  return a1;
}
