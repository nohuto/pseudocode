/*
 * XREFs of ?SetValue@CMousePointerShadowSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800710B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMousePointerShadowSetting::SetValue(
        SystemSettings::DataModel::CMousePointerShadowSetting *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x101Bu, 0, (PVOID)a2, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8C3,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
}
