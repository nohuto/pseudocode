/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800BA960
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B9A04 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEBD0@Z@PEBD@Z @ 0x1800BA768 (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::string::assign(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rsi
  size_t v5; // rdi
  _BYTE *v6; // rax
  _BYTE *v7; // rbx

  v4 = a1;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( v5 > *(_QWORD *)(a1 + 24) )
    return ____Reallocate_for_V_lambda_1___1__assign___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEBD0_Z_PEBD_Z(
             a1,
             v5,
             a3,
             a2);
  v6 = (_BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  *(_QWORD *)(v4 + 16) = v5;
  v7 = v6;
  memmove_0(v6, a2, v5);
  v7[v5] = 0;
  return v4;
}
