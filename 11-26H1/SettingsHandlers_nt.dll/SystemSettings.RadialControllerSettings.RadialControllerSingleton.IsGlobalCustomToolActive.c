/*
 * XREFs of ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::IsGlobalCustomToolActive(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  int GlobalConfig; // eax
  struct Windows::Data::Input::RadialControllerActions *v2; // rbx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(
                   this,
                   (unsigned int ***)&v6);
  if ( GlobalConfig < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)GlobalConfig,
      v4);
  }
  v2 = v6;
  return std::_Find_vectorized<int,int>(*(const __m128i **)v6, *((const __m128i **)v6 + 1), 7u) != *((const __m128i **)v2 + 1);
}
