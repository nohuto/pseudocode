/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x180073244
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180074600 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180074DA0 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180074F40 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_()
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 8LL;
  if ( !SystemParametersInfoW(0x34u, 8u, &pvParam, 0) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v0);
  return pvParam;
}
