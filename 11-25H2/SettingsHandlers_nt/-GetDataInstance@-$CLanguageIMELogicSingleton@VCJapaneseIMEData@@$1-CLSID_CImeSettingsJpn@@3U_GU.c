/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x18015AB90
 * Callers:
 *     ?CreateInstance@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18015A804 (-CreateInstance@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // ebx
  void *v4; // rax

  v2 = 0;
  *a2 = 0LL;
  v4 = qword_18041E078;
  if ( !qword_18041E078 )
  {
    qword_18041E078 = 0LL;
    v4 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v4 )
      return (unsigned int)-2147024882;
    qword_18041E078 = v4;
  }
  *a2 = v4;
  return v2;
}
