/*
 * XREFs of ?s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801C1D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x1801BF988 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetTouchPadZoomSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x1801C63A4 (-SetTouchPadZoomSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadZoomSensitivity(a1, 10 * a2[62]);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)(unsigned int)v3);
    v6 = 29;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v4, &v6);
  }
}
