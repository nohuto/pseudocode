/*
 * XREFs of ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800649F0
 * Callers:
 *     ?GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800656B0 (-GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180068480 (-get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800684E0 (-get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::GetHighContrastFlags(
        SystemSettings::DataModel *this,
        unsigned int *a2)
{
  _QWORD pvParam[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( !this )
    return -2147024809;
  pvParam[0] = 16LL;
  memset_0(v5, 0, 0x208uLL);
  pvParam[1] = v5;
  if ( !SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
    return ResultFromKnownLastError();
  *(_DWORD *)this = HIDWORD(pvParam[0]);
  return 0;
}
