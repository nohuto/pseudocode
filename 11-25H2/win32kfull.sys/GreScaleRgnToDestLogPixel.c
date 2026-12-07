/*
 * XREFs of GreScaleRgnToDestLogPixel
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     NtUserGetWindowRgnEx
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 */

__int64 __fastcall GreScaleRgnToDestLogPixel(__int64 a1, __int64 a2)
{
  int ScaledLogPixels; // ebx
  __m128 v5; // xmm1
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels(a1);
  if ( ScaledLogPixels != 96 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)v6, a2, 1LL, 0LL);
    if ( !v6[0] )
    {
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
      return 0LL;
    }
    v5 = (__m128)COERCE_UNSIGNED_INT((float)ScaledLogPixels);
    v5.m128_f32[0] = v5.m128_f32[0] / 96.0;
    RGNOBJ::vScale((__int64)v6, _mm_unpacklo_ps(v5, v5).m128_i64[0]);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
  }
  return 1LL;
}
