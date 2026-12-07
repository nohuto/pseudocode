/*
 * XREFs of ?OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonDeinit(void **this)
{
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const wchar_t *)"na",
    161,
    "OnSingletonDeinit");
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles(this);
  if ( Handles < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      162LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  }
}
