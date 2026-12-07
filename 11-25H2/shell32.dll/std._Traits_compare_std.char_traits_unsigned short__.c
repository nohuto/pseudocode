/*
 * XREFs of ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 * Callers:
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

char __fastcall std::_Traits_compare<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  __int64 v5; // r8
  int v6; // ecx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r11

  v5 = a4;
  if ( a4 >= a2 )
  {
    v5 = a2;
  }
  v6 = std::_WChar_traits<unsigned short>::compare(a1, a3, v5);
  if ( v6 )
  {
    return v6;
  }
  if ( v8 >= v7 )
  {
    return v8 > v7;
  }
  return -1;
}
