/*
 * XREFs of ?SetValue@CMousePointerShadowSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMousePointerShadowSetting::SetValue(
        SystemSettings::DataModel::CMousePointerShadowSetting *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x101Bu, 0, (PVOID)a2, 3u) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8C3,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
  }
}
