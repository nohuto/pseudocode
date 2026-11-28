/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027D438
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18027D3FC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-Ds.c)
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18027D9A8 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18039B114 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return DsrFreeCxhScenarioInfo();
  return result;
}
