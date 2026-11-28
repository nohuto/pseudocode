/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x180073194
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x1800736EC (SystemSettings--DataModel--_anonymous_namespace_--SetKeyFlag_tagFILTERKEYS_50_51_.c)
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180074DA0 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180074F40 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(_QWORD *pvParam)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)pvParam = 0LL;
  pvParam[2] = 0LL;
  *(_DWORD *)pvParam = 24;
  if ( !SystemParametersInfoW(0x32u, 0x18u, pvParam, 0) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v2);
  return pvParam;
}
