/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800FA5E4
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x1800F96D4 (--1-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x1800FA5D0 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_.c)
 * Callees:
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x1800FA300 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 */

CJapaneseIMEData *__fastcall CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CJapaneseIMEData **a1)
{
  CJapaneseIMEData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CJapaneseIMEData::`scalar deleting destructor'(result);
  return result;
}
