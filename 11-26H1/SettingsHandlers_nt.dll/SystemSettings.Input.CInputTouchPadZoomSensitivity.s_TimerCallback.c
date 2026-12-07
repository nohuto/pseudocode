/*
 * XREFs of ?s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?SetTouchPadZoomSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _DWORD *Context,
        PTP_TIMER Timer)
{
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( Context )
  {
    v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadZoomSensitivity(Instance, 10 * Context[62]);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1658LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)(unsigned int)v3);
    }
    v6 = 29;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v4, &v6);
  }
}
