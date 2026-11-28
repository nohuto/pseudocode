/*
 * XREFs of ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802AFB24
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator() @ 0x18015D7A8 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18014E54C (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportUpdateRulesTct(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx

  if ( a2 )
  {
    v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1256);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1256));
    Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)this + 1416, a2);
    _Mtx_unlock(v2);
  }
}
