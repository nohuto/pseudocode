/*
 * XREFs of ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@AEAU31@@Z @ 0x1802F6C2C
 * Callers:
 *     ??$_Construct_n@AEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBQEAU12@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x1802F5548 (--$_Construct_n@AEBQEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::AsimovReportKey *__fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned long>>>::construct<std::pair<std::string,unsigned long>,std::pair<std::string,unsigned long> &>(
        __int64 a1,
        Microsoft::Diagnostics::AsimovReportKey *a2,
        const struct Microsoft::Diagnostics::AsimovReportKey *a3)
{
  return Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(a2, a3);
}
