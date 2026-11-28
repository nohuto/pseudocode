/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z@@Z @ 0x180016970
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800167CC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180016158 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x180016C70 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

const struct Microsoft::Diagnostics::AsimovReportKey **__fastcall ___find_if_V___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___std__V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__Z__std__YA_AV___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___0_V10_V10_V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__0__Z__Z(
        const struct Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey *a2,
        const struct Microsoft::Diagnostics::AsimovReportKey *a3,
        __int64 a4)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rbp
  Microsoft::Diagnostics::AsimovReportKey *v8; // r15
  __int64 v9; // rsi
  __int64 v10; // rax
  bool v11; // si
  _BYTE v13[48]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != a3; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
  {
    v8 = Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey((Microsoft::Diagnostics::AsimovReportKey *)v13, i);
    v9 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v10 = std::_String_val<std::_Simple_types<char>>::_Myptr(v8);
    v11 = (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(
                             v10,
                             *((_QWORD *)v8 + 2),
                             v9,
                             *(_QWORD *)(a4 + 16))
       && *((_DWORD *)v8 + 8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
    if ( v11 )
      break;
  }
  *a1 = i;
  return a1;
}
