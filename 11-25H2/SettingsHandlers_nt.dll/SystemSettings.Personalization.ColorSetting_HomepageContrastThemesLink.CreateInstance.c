/*
 * XREFs of ?CreateInstance@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *v5; // rcx
  SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_HomepageContrastThemesLink *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
