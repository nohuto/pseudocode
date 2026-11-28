/*
 * XREFs of ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z @ 0x180070B14
 * Callers:
 *     ?HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18006EB10 (-HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z.c)
 *     ?SetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAJK@Z @ 0x180071150 (-SetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::SetMouseTrailsLength(UINT uiParam)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x5Du, uiParam, 0LL, 1u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8F5,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v1);
}
