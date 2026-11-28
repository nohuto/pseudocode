/*
 * XREFs of ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801A551C
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801A773C (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetMarkerColorFromCOLORREF(SystemSettings::Personalization *this)
{
  __int64 palette_from_color; // rax
  SystemSettings::Personalization *v2; // rcx
  int v3; // r8d
  __m128i v5; // [rsp+20h] [rbp-58h]
  __int64 v6; // [rsp+40h] [rbp-38h]
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF

  palette_from_color = palette_formula::get_palette_from_color(v7, (unsigned int)this);
  v5 = *(__m128i *)palette_from_color;
  v6 = *(_QWORD *)(palette_from_color + 16);
  if ( SystemSettings::Personalization::IsAppLightTheme(v2) )
    v3 = v6;
  else
    v3 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  return (unsigned __int8)v3 | (BYTE2(v3) << 16) | (BYTE1(v3) << 8);
}
