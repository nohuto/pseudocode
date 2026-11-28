/*
 * XREFs of ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x180243E08
 * Callers:
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x180243FE4 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 *     ?UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244640 (-UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 *     ?UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244760 (-UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244880 (-UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180015250 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18023CF54 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z @ 0x180244524 (-UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z.c)
 */

char ScreenTint::ScreenTintHelper::IsActive(void)
{
  char v0; // bl
  HKEY v2[3]; // [rsp+20h] [rbp-30h] BYREF
  HKEY v3[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+60h] [rbp+10h] BYREF

  v0 = 1;
  v4 = 0;
  memset(v2, 0, sizeof(v2));
  if ( (unsigned int)ATL::CRegKey::Open(
                       v2,
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\screentint",
                       1u)
    || ATL::CRegKey::QueryDWORDValue(v2, L"Active", (BYTE *)&v4)
    || !v4 )
  {
    memset(v3, 0, sizeof(v3));
    if ( (unsigned int)ATL::CRegKey::Open(v3, HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 1u)
      || ATL::CRegKey::QueryDWORDValue(v3, L"Active", (BYTE *)&v4)
      || (ScreenTint::ScreenTintHelper::UpdateTransferSettingsActive(v4 != 0), !v4) )
    {
      v0 = 0;
    }
    ATL::CRegKey::Close(v3);
  }
  ATL::CRegKey::Close(v2);
  return v0;
}
