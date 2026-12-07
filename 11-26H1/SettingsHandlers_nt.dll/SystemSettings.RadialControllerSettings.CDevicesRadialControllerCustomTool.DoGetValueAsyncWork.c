/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rax

  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    453,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  v3 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  *((_BYTE *)this + 256) = SystemSettings::RadialControllerSettings::RadialControllerSingleton::IsGlobalCustomToolActive(v3);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    459,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
