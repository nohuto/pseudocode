/*
 * XREFs of ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800BBB20
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BBFE0 (-SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC090 (-SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC140 (-SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ @ 0x1800BD884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::SetHighContrastFlagsBit(SystemSettings::DataModel *this, char a2)
{
  int v3; // ebx
  int v5; // eax
  int pvParam; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+24h] [rbp-DCh]
  _BYTE *v8; // [rsp+28h] [rbp-D8h]
  _BYTE v9[528]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = (int)this;
  v7 = 0;
  pvParam = 16;
  memset_0(v9, 0, 0x208uLL);
  v8 = v9;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0)
    && (!a2 ? (v5 = ~v3 & v7) : (v5 = v3 | v7),
        v7 = v5 | 0x1000,
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl),
        v7 &= 0xFFFFFFBD,
        SystemParametersInfoW(0x43u, 0x10u, &pvParam, 3u)) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
