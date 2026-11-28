/*
 * XREFs of ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ @ 0x180212F6C
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1802021B0 (-DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802032E0 (-GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z @ 0x18010B38C (--$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180212ADC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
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
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(this, &v6);
  if ( GlobalConfig < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)GlobalConfig,
      v4);
  v2 = v6;
  return std::_Find_vectorized<int,int>(*(const __m128i **)v6, *((const __m128i **)v6 + 1), 7u) != *((const __m128i **)v2 + 1);
}
