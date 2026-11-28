/*
 * XREFs of ?SetValue@CMouseSonarSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C7220
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180022D70 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseSonarSetting::SetValue(
        SystemSettings::DataModel::CMouseSonarSetting *this,
        unsigned __int8 a2)
{
  unsigned __int64 v3; // rdx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SystemParametersInfoW(0x101Du, 0, (PVOID)a2, 3u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x88E,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v4);
  if ( byte_18041ADC8 != a2 )
  {
    byte_18041ADC8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&off_18041ACE0,
      v3);
  }
  return 0LL;
}
