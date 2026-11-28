/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008BD48
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39F0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DD210 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(_QWORD *a1, __int128 *a2, __int64 a3)
{
  __int128 v3; // xmm1
  unsigned __int64 v4; // rdx
  char *v5; // rdi
  unsigned __int64 v6; // rsi
  char *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx

  v3 = *a2;
  v4 = *((_QWORD *)a2 + 1);
  v5 = (char *)(a1 + 2);
  v6 = 0LL;
  if ( v4 > a1[5] )
  {
    ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
      v5,
      v4,
      a3,
      v3);
  }
  else
  {
    v8 = (char *)(a1 + 2);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5) )
      v8 = *(char **)v5;
    v10 = 2 * v9;
    *((_QWORD *)v5 + 2) = v9;
    memmove_0(v8, (const void *)v3, 2 * v9);
    *(_WORD *)&v8[v10] = 0;
  }
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5);
  if ( (_BYTE)result )
    v5 = *(char **)v5;
  v13 = 0xCBF29CE484222325uLL;
  v14 = 2 * v12;
  if ( v14 )
  {
    do
    {
      result = (unsigned __int8)v5[v6++];
      v13 = 0x100000001B3LL * (result ^ v13);
    }
    while ( v6 < v14 );
  }
  a1[6] = v13;
  return result;
}
