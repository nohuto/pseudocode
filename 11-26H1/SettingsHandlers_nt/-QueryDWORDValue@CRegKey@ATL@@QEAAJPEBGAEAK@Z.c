/*
 * XREFs of ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18023CF54
 * Callers:
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x18023E2B0 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023F634 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x180241B90 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180242B94 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x180243E08 (-IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ.c)
 *     ScreenTint::IsColorFilteringActive @ 0x180243EFC (ScreenTint--IsColorFilteringActive.c)
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x180243FE4 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryDWORDValue(HKEY *this, const WCHAR *a2, BYTE *a3)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  v5 = 0;
  v6 = 4;
  result = RegQueryValueExW(v3, a2, 0LL, &v5, a3, &v6);
  if ( !result )
    return v5 != 4 ? 0xD : 0;
  return result;
}
