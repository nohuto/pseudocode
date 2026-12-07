/*
 * XREFs of ??$Make@VPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight,>(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight **a1)
{
  void *v2; // rax
  SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(248LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::PauseAnimatedWallpaperSpotlight((SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
