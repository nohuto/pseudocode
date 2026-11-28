/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@0V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x18002E764
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x18002E64C (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_DWORD *__fastcall ____Insertion_sort_unchecked_PEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__2_XZ__std__YAPEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_0_QEAU10_0V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__0_XZ__Z(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *i; // rsi
  _DWORD *v6; // rdi
  _DWORD *v7; // r15
  unsigned int v8; // r12d
  _DWORD *j; // rbx
  _DWORD *v10; // rdi
  _BYTE v11[32]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 10; i != a2; i += 10 )
    {
      v6 = i;
      std::wstring::wstring(v11, i);
      v7 = i + 8;
      v8 = i[8];
      v12 = v8;
      if ( v8 > a1[8] )
      {
        if ( i != a1 )
        {
          do
          {
            v10 = v7;
            v7 -= 10;
            std::wstring::operator=(v7 + 2, v7 - 8);
            *v10 = *v7;
          }
          while ( v7 - 8 != a1 );
        }
        std::wstring::operator=(a1, v11);
        a1[8] = v12;
      }
      else
      {
        for ( j = i; ; v6 = j )
        {
          j -= 10;
          if ( v8 <= j[8] )
            break;
          std::wstring::operator=(v6, j);
          v6[8] = j[8];
        }
        std::wstring::operator=(v6, v11);
        v6[8] = v12;
      }
      std::wstring::_Tidy_deallocate(v11);
    }
  }
  return a2;
}
