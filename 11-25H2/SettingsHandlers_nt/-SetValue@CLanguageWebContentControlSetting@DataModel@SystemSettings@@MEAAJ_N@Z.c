/*
 * XREFs of ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180152E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180022D70 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180152D08 (-GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::SetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        char a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *Instance; // rax
  unsigned __int64 v5; // rdx

  if ( a2 )
    v2 = ClearHttpAcceptLanguageOptOut(this);
  else
    v2 = SetHttpAcceptLanguageOptOut(this);
  v3 = v2;
  Instance = (_RTL_CRITICAL_SECTION *)SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
    Instance,
    v5);
  return v3;
}
