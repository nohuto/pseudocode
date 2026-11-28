/*
 * XREFs of ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1803A4578
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1803A56FC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803A5F08 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803A6000 (-UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803A60F8 (-UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18039F310 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18039FB84 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18039FC50 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x1803A5E14 (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 */

char ColorFiltering::ColorFilterHelper::IsActive(void)
{
  char v0; // bl
  HKEY v2[3]; // [rsp+20h] [rbp-30h] BYREF
  HKEY v3[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+60h] [rbp+10h] BYREF

  v4 = 0;
  memset(v2, 0, sizeof(v2));
  v0 = 1;
  if ( (unsigned int)ATL::CRegKey::Open(
                       v2,
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                       1u)
    || ATL::CRegKey::QueryDWORDValue(v2, (const WCHAR *)L"Active", (BYTE *)&v4)
    || !v4 )
  {
    memset(v3, 0, sizeof(v3));
    if ( (unsigned int)ATL::CRegKey::Open(v3, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
      || ATL::CRegKey::QueryDWORDValue(v3, (const WCHAR *)L"Active", (BYTE *)&v4)
      || (ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(v4 != 0), !v4) )
    {
      v0 = 0;
    }
    ATL::CRegKey::Close(v3);
  }
  ATL::CRegKey::Close(v2);
  return v0;
}
