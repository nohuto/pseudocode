/*
 * XREFs of ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18021C824
 * Callers:
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800E2630 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800E3C90 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18021C7D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1802B0C7C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x1804EEBC0 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1804EF4F8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z @ 0x18050A23C (--_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(__int64 a1, unsigned __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
}
