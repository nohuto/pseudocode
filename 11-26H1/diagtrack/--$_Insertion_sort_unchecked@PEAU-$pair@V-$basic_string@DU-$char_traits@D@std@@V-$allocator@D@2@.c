/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@QEAU10@0V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x180317BE0
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x180317FA4 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180045BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall ____Insertion_sort_unchecked_PEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__2_XZ__std__YAPEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_0_QEAU10_0V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__0_XZ__Z(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rsi
  __int64 v5; // rdi
  _DWORD *v6; // r15
  unsigned int v7; // r12d
  _DWORD *v8; // rdi
  __int64 j; // rbx
  _QWORD v11[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = i;
      std::string::string((__int64)v11);
      v6 = (_DWORD *)(i + 32);
      v7 = *(_DWORD *)(i + 32);
      v12 = v7;
      if ( v7 <= *(_DWORD *)(a1 + 32) )
      {
        for ( j = i; ; v5 = j )
        {
          j -= 40LL;
          if ( v7 <= *(_DWORD *)(j + 32) )
            break;
          std::string::operator=(v5, j);
          *(_DWORD *)(v5 + 32) = *(_DWORD *)(j + 32);
        }
        std::string::operator=(v5, (__int64)v11);
        *(_DWORD *)(v5 + 32) = v12;
      }
      else
      {
        if ( i != a1 )
        {
          do
          {
            v8 = v6;
            v6 -= 10;
            std::string::operator=((__int64)(v6 + 2), (__int64)(v6 - 8));
            *v8 = *v6;
          }
          while ( v6 - 8 != (_DWORD *)a1 );
        }
        std::string::operator=(a1, (__int64)v11);
        *(_DWORD *)(a1 + 32) = v12;
      }
      std::string::_Tidy_deallocate(v11);
    }
  }
  return a2;
}
