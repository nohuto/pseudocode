/*
 * XREFs of ?SetValue@CMouseSonarSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseSonarSetting::SetValue(
        SystemSettings::DataModel::CMouseSonarSetting *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x101Du, 0, (PVOID)a2, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x85F,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
}
