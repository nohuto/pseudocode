/*
 * XREFs of ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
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
