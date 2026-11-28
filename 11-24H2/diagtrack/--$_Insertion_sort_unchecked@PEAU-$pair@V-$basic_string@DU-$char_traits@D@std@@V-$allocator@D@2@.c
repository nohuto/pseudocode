/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@QEAU10@0V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F74E0
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F7B80 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall ____Insertion_sort_unchecked_PEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__2_XZ__std__YAPEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_0_QEAU10_0V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__0_XZ__Z(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rsi
  __int128 v5; // xmm1
  __int64 v6; // r15
  __int64 v7; // rdi
  __int128 v8; // xmm0
  unsigned int v9; // r12d
  _DWORD *v10; // rdi
  __int64 j; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i + 32;
      v7 = i;
      v8 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 15LL;
      *(_BYTE *)i = 0;
      v9 = *(_DWORD *)(i + 32);
      v13[0] = v5;
      v14 = v9;
      v13[1] = v8;
      if ( v9 <= *(_DWORD *)(a1 + 32) )
      {
        for ( j = i; ; v7 = j )
        {
          j -= 40LL;
          if ( v9 <= *(_DWORD *)(j + 32) )
            break;
          std::string::operator=((_QWORD *)v7, j);
          *(_DWORD *)(v7 + 32) = *(_DWORD *)(j + 32);
        }
        std::string::operator=((_QWORD *)v7, (__int64)v13);
        *(_DWORD *)(v7 + 32) = v14;
      }
      else
      {
        if ( i != a1 )
        {
          do
          {
            v10 = (_DWORD *)v6;
            v6 -= 40LL;
            std::string::operator=((_QWORD *)(v6 + 8), v6 - 32);
            *v10 = *(_DWORD *)v6;
          }
          while ( v6 - 32 != a1 );
        }
        std::string::operator=((_QWORD *)a1, (__int64)v13);
        *(_DWORD *)(a1 + 32) = v14;
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
    }
  }
  return a2;
}
