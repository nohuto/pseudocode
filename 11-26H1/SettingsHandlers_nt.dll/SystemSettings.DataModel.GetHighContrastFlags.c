/*
 * XREFs of ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z
 * Callers:
 *     ?get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

signed int __fastcall SystemSettings::DataModel::GetHighContrastFlags(
        SystemSettings::DataModel *this,
        unsigned int *a2)
{
  _QWORD pvParam[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( !this )
  {
    return -2147024809;
  }
  pvParam[0] = 16LL;
  memset_0(v5, 0, 0x208uLL);
  pvParam[1] = v5;
  if ( !SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
  {
    return ResultFromKnownLastError();
  }
  *(_DWORD *)this = HIDWORD(pvParam[0]);
  return 0;
}
