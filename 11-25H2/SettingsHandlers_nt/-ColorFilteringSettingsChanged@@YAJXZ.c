/*
 * XREFs of ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1802922A0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AFB40 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B2FB0 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B3050 (-SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B30D0 (-SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??0ATManager@@QEAA@H@Z @ 0x1802937CC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180293860 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180294470 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180297334 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 ColorFilteringSettingsChanged(void)
{
  struct Accommodation *v0; // rax
  int v1; // r9d
  _BYTE v3[360]; // [rsp+20h] [rbp-168h] BYREF

  ATManager::ATManager((ATManager *)v3, 1);
  v0 = Accommodation::Open(L"ColorFiltering");
  StartList::Start((StartList *)v3, v0, 0, v1);
  ATManager::~ATManager((ATManager *)v3);
  return 0LL;
}
