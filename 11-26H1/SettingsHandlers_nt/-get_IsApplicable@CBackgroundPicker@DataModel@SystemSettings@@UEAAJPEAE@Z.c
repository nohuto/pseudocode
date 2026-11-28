/*
 * XREFs of ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D54E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180198E44 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CBackgroundPicker *this,
        bool *a2)
{
  unsigned __int8 v2; // bl
  int IsWallpaperEnabled; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v2 = 1;
  v8 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v8, a2);
  v5 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    v9 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
      L"BackgroundType",
      &v9);
    if ( !v8 || v9 )
      v2 = 0;
    *a2 = v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v5;
  }
}
