/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z@@Z @ 0x18010B0CC
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010AF84 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18010B180 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x18010B1B0 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

const struct Microsoft::Diagnostics::AsimovReportKey **__fastcall ___find_if_V___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___std__V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__Z__std__YA_AV___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___0_V10_V10_V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__0__Z__Z(
        const struct Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey *a2,
        const struct Microsoft::Diagnostics::AsimovReportKey *a3,
        _QWORD *a4)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  bool v12; // bp
  _BYTE v14[48]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != a3; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
  {
    v8 = (_QWORD *)Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(
                     (Microsoft::Diagnostics::AsimovReportKey *)v14,
                     i);
    v9 = v8;
    v10 = a4;
    if ( a4[3] > 0xFuLL )
      v10 = (_QWORD *)*a4;
    v11 = v8;
    if ( v8[3] > 0xFuLL )
      v11 = (_QWORD *)*v8;
    v12 = (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v11, v8[2], v10, a4[2]) && *((_DWORD *)v9 + 8);
    std::string::_Tidy_deallocate(v9);
    if ( v12 )
      break;
  }
  *a1 = i;
  return a1;
}
