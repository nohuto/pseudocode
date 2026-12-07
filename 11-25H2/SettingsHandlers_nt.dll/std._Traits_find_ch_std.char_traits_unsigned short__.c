/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 * Callers:
 *     ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<unsigned short>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  _WORD *v4; // rax
  __int64 v5; // r10
  __int16 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = a4;
  if ( a2 && (v4 = std::_WChar_traits<unsigned short>::find(a1, a2, &v7)) != 0LL )
  {
    return ((__int64)v4 - v5) >> 1;
  }
  else
  {
    return -1LL;
  }
}
