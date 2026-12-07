/*
 * XREFs of ?ColorFilteringSettingsChanged@@YAJXZ
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 ColorFilteringSettingsChanged(void)
{
  struct Accommodation *v0; // rax
  _BYTE v2[360]; // [rsp+20h] [rbp-168h] BYREF

  ATManager::ATManager((ATManager *)v2, 1);
  v0 = Accommodation::Open(L"ColorFiltering");
  StartList::Start((Start *)v2, v0, 0LL);
  ATManager::~ATManager((ATManager *)v2);
  return 0LL;
}
