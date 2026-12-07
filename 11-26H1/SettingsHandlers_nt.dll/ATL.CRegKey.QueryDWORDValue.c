/*
 * XREFs of ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ
 *     ScreenTint::IsColorFilteringActive
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryDWORDValue(HKEY *this, const unsigned __int16 *a2, BYTE *a3)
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
  {
    return v5 != 4 ? 0xD : 0;
  }
  return result;
}
