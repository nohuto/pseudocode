/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008AEF8
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008A5F0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3300 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800D27F0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rsi
  char **v3; // rcx
  unsigned __int64 v4; // rbx
  const WCHAR *i; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  char *j; // r8
  unsigned __int64 v9; // r8
  char *v10; // rcx
  char *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r10
  char *v15; // rdi
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 16) )
      v2 = *v3;
    v4 = (unsigned __int64)v3[2];
    if ( v4 )
    {
      memset_0(v16, 0, sizeof(v16));
      for ( i = L"."; i != L""; ++i )
      {
        if ( *i >= 0x100u )
        {
          while ( !std::_WChar_traits<wchar_t>::find(L".", 1LL) )
          {
            if ( j == v2 )
            {
              v9 = v7;
              goto LABEL_15;
            }
          }
          goto LABEL_14;
        }
        v6 = *(unsigned __int8 *)i;
        v16[v6] = 1;
      }
      v7 = -1LL;
      for ( j = &v2[2 * v4 - 2]; *(_WORD *)j >= 0x100u || !v16[*(unsigned __int16 *)j]; j -= 2 )
      {
        if ( j == v2 )
          return;
      }
LABEL_14:
      v9 = (j - v2) >> 1;
LABEL_15:
      if ( v9 != v7 )
      {
        v10 = (char *)this + 96;
        if ( v4 < v9 )
          v9 = v4;
        if ( v9 > *((_QWORD *)this + 15) )
        {
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            v10,
            v9,
            v9,
            v2);
        }
        else
        {
          v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
          v13 = 2 * v12;
          *(_QWORD *)(v14 + 16) = v12;
          v15 = v11;
          memmove_0(v11, v2, 2 * v12);
          *(_WORD *)&v15[v13] = 0;
        }
      }
    }
  }
}
