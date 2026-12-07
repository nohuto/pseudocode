/*
 * XREFs of ?EnsureAcrylicAccentColor@CAcrylicSheet@@AEAAJXZ
 * Callers:
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAJAEBUACCENT_POLICY@@KPEBN@Z
 */

__int64 __fastcall CAcrylicSheet::EnsureAcrylicAccentColor(CAcrylicSheet *this)
{
  double *v1; // r9
  __m128d *v2; // rax
  const struct ACCENT_POLICY *v3; // rdx
  __m128d v4; // xmm1
  unsigned int v5; // r8d
  CVisual **v6; // rcx
  int updated; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (double *)((char *)this + 440);
  v2 = (__m128d *)&CAcrylicSheet::COLOR_LIGHT;
  if ( !*((_BYTE *)this + 417) )
  {
    v2 = (__m128d *)&CAcrylicSheet::COLOR_DARK;
  }
  v3 = (CAcrylicSheet *)((char *)this + 424);
  v4 = *v2;
  *((_DWORD *)this + 106) = 4;
  v5 = _mm_cvtsi128_si32((__m128i)v4);
  *(_QWORD *)v1 = *(_OWORD *)&_mm_unpackhi_pd(v4, v4);
  *((_DWORD *)this + 108) = v5;
  v6 = (CVisual **)*((_QWORD *)this + 33);
  if ( !v6 )
  {
    return 0LL;
  }
  updated = CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(v6, v3, v5, v1);
  v8 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)(unsigned int)updated);
  return v8;
}
