/*
 * XREFs of ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800F7B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004B39C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F799C (-GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::SetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        char a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  struct SystemSettings::DataModel::LanguageWebContentSingleton *Instance; // rax

  if ( a2 )
    v2 = ClearHttpAcceptLanguageOptOut(this);
  else
    v2 = SetHttpAcceptLanguageOptOut(this);
  v3 = v2;
  Instance = SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)Instance);
  return v3;
}
