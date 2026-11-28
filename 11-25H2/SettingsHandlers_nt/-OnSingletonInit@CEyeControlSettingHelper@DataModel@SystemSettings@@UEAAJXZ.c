/*
 * XREFs of ?OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18009FE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  int InputDeviceWatcher; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDeviceWatcher = CreateInputDeviceWatcher((char *)this - 16, 0x4000LL, (char *)this + 232);
  v2 = InputDeviceWatcher;
  if ( InputDeviceWatcher >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBD4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)InputDeviceWatcher);
  return v2;
}
