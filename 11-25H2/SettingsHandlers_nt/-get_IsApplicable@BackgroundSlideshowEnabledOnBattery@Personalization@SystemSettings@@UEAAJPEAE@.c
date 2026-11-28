/*
 * XREFs of ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181340
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003C9D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ @ 0x180178308 (-IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::get_IsApplicable(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        enum BackgroundType *a2)
{
  bool v2; // bl
  SystemSettings::Personalization *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v6, a2);
  if ( v6 == 2 )
    v2 = SystemSettings::Personalization::IsBatteryCapable(v4) != 0;
  *(_BYTE *)a2 = v2;
  return 0LL;
}
