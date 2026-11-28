/*
 * XREFs of ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800B963C
 * Callers:
 *     SystemSettings::DataModel::GetMagnifierContrastTheme @ 0x1800B9440 (SystemSettings--DataModel--GetMagnifierContrastTheme.c)
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B9B20 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B99E0 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::CHighContrastTheme **__fastcall SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(
        __int64 a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  struct SystemSettings::DataModel::CHighContrastTheme *v3; // rcx
  SystemSettings::DataModel::CHighContrastHelper *v4; // rcx
  int SelectedHCTheme; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = xmmword_18041A900;
  if ( !xmmword_18041A900 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(&xmmword_18041A900);
    SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v4, &xmmword_18041A900);
    if ( SelectedHCTheme < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\HighContrast.h",
        (const char *)(unsigned int)SelectedHCTheme,
        v7);
    v3 = xmmword_18041A900;
  }
  *a2 = v3;
  if ( v3 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v3 + 8LL))(v3);
  return a2;
}
