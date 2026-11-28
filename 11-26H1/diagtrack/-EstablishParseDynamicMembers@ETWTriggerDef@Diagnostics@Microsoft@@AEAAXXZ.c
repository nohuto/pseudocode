/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F258
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E7A0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EA360 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18012F998 (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801FBD44 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  char *v8; // rcx
  char *v9; // rsi
  __int64 v10; // rbx

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    if ( *((_QWORD *)this + 5) > 7uLL )
      v2 = (char *)*((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 4);
    v4 = std::_WChar_traits<wchar_t>::length(L".");
    v6 = std::_Traits_find_last_of<std::char_traits<wchar_t>>(v2, v3, -1LL, v5, v4);
    if ( v6 != -1LL )
    {
      v8 = (char *)this + 96;
      if ( v3 < v6 )
        v6 = v3;
      if ( v6 > *((_QWORD *)this + 15) )
      {
        ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
          v8,
          v6,
          v7,
          v2);
      }
      else
      {
        v9 = (char *)this + 96;
        if ( *((_QWORD *)this + 15) > 7uLL )
          v9 = *(char **)v8;
        v10 = 2 * v6;
        *((_QWORD *)v8 + 2) = v6;
        memmove_0(v9, v2, 2 * v6);
        *(_WORD *)&v9[v10] = 0;
      }
    }
  }
}
