/*
 * XREFs of ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18015486C
 * Callers:
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180154770 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *lpData,
        unsigned int *lpcbData,
        unsigned int *lpType)
{
  LSTATUS result; // eax

  result = RegQueryValueExW(*this, L"ApplicationContentUris", 0LL, lpType, lpData, lpcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
