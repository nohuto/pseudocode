/*
 * XREFs of ?_Xlength@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@CAXXZ
 * Callers:
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@1@QEAV21@$$QEAV21@@Z
 * Callees:
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

void __fastcall __noreturn std::vector<std::unique_ptr<CDisplay>>::_Xlength(const char *a1)
{
  std::_Dwm_Xlength_error(a1);
}
