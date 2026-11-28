/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x180155560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::OnSingletonDeinit(
        __int64 a1)
{
  CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void **)(a1 + 232));
}
