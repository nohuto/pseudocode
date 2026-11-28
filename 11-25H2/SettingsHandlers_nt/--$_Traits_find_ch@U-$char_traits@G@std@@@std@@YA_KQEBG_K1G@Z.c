/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800CE2AC
 * Callers:
 *     ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z @ 0x1800D5B60 (-GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18013C3FC (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z @ 0x1801CE438 (--$-0$08@-$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z.c)
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x180201984 (-GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA-AW4CHSIMETextSizeTyp.c)
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802026EC (-SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x180092F04 (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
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
    return ((__int64)v4 - v5) >> 1;
  else
    return -1LL;
}
