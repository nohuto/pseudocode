/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18027D9A8
 * Callers:
 *     _lambda_ca8e4e43a053167a22df880adef71097_::_lambda_invoker_cdecl_ @ 0x18027D0B0 (_lambda_ca8e4e43a053167a22df880adef71097_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027D414 (--1-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027D438 (--1-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-DsrFreeCxhScenario.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18039B114 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18039B604 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18039BE4C (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void CredentialResetExperienceManager::s_LaunchPinReset(void)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  bool v1; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 *v2; // [rsp+38h] [rbp+18h] BYREF
  struct _CXH_SCENARIO_INFO *v3; // [rsp+40h] [rbp+20h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (int)GetGenericCloudExperienceHostInfo(&v3, &v1) < 0 )
  {
    v2 = 0LL;
    if ( (int)GetMSACloudExperienceHostInfo(&v2, &v1) >= 0 )
    {
      if ( !v1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC7,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
          (const char *)0x80070057LL);
      if ( v1 )
        LaunchCloudExperienceHostForCredentialReset(v2, v1);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v2);
  }
  else
  {
    if ( !v1 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBA,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)0x80070057LL);
    if ( v1 )
      LaunchCloudExperienceHostForCredentialReset(*((const unsigned __int16 **)v3 + 1), v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(&v3);
}
