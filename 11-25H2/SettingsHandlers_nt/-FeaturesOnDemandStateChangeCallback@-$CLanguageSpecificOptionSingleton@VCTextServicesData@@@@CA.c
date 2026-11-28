/*
 * XREFs of ?FeaturesOnDemandStateChangeCallback@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18015B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180022D70 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::FeaturesOnDemandStateChangeCallback(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        _RTL_CRITICAL_SECTION *a4)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(a4, a2);
  return 0LL;
}
