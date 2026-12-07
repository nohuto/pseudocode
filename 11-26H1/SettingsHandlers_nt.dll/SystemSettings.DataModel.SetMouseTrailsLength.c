/*
 * XREFs of ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z
 * Callers:
 *     ?HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z
 *     ?SetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAJK@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::SetMouseTrailsLength(UINT uiParam)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x5Du, uiParam, 0LL, 1u) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8F5,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v1);
  }
}
