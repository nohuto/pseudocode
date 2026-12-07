/*
 * XREFs of ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callees:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::GetMarkerColorFromCOLORREF(SystemSettings::Personalization *this)
{
  _DWORD *palette_from_color; // rax
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  int v6; // r8d
  __m128i v8; // [rsp+20h] [rbp-58h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  _DWORD v10[10]; // [rsp+50h] [rbp-28h] BYREF

  palette_from_color = palette_formula::get_palette_from_color(v10, (int)this);
  v8 = *(__m128i *)palette_from_color;
  v9 = *((_QWORD *)palette_from_color + 2);
  if ( SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5) )
  {
    v6 = v9;
  }
  else
  {
    v6 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4));
  }
  return (unsigned __int8)v6 | (BYTE2(v6) << 16) | (BYTE1(v6) << 8);
}
