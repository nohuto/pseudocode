/*
 * XREFs of ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x180202080
 * Callers:
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180204A00 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180212ADC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180212C68 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x180214364 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
        const unsigned __int16 *a1,
        int a2)
{
  __int64 v2; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // ebx
  __int64 v6; // rdx
  _DWORD *v8; // rax
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v15; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v15 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v15);
  if ( GlobalConfig >= 0 )
  {
    v8 = *(_DWORD **)v15;
    v9 = *(_DWORD *)(*(_QWORD *)v15 + 4 * v2);
    if ( v9 != -1 )
    {
      v10 = 0;
      v11 = 0LL;
      v12 = (__int64)(*((_QWORD *)v15 + 1) - (_QWORD)v8) >> 2;
      while ( v10 < (int)v12 )
      {
        if ( v11 != v2 && *v8 == v9 )
        {
          v13 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
          GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                           v13,
                           a1,
                           v10,
                           -1);
          if ( GlobalConfig >= 0 )
            return 0LL;
          v6 = 837LL;
          goto LABEL_3;
        }
        ++v10;
        ++v11;
        ++v8;
      }
    }
    return 0LL;
  }
  else
  {
    v6 = 830LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    return (unsigned int)GlobalConfig;
  }
}
