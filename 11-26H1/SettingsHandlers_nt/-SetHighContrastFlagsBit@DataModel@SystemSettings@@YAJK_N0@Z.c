/*
 * XREFs of ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800667D0
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180066C80 (-SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180066D30 (-SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180066DE0 (-SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::SetHighContrastFlagsBit(SystemSettings::DataModel *this, char a2)
{
  int v3; // ebx
  int v5; // eax
  _QWORD pvParam[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v7[528]; // [rsp+30h] [rbp-228h] BYREF

  pvParam[0] = 16LL;
  v3 = (int)this;
  memset_0(v7, 0, 0x208uLL);
  pvParam[1] = v7;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0)
    && (!a2 ? (v5 = ~v3 & HIDWORD(pvParam[0])) : (v5 = v3 | HIDWORD(pvParam[0])),
        HIDWORD(pvParam[0]) = v5 & 0xFFFFEFBD | 0x1000,
        SystemParametersInfoW(0x43u, 0x10u, pvParam, 3u)) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
