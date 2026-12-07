/*
 * XREFs of ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ
 * Callers:
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ
 *     ?UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z
 *     ?UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 *     ?UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z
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
