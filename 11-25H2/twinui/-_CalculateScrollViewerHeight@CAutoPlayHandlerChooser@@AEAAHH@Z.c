/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1800CEDA4
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800A6184 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this)
{
  int v2; // ebx
  unsigned int ScaleFactorForDevice; // eax
  int v4; // edx
  __m128i v5; // xmm1
  float v6; // xmm1_4
  int v7; // ecx
  float v8; // xmm1_4
  int v9; // edx

  v2 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 192LL))(this);
  ScaleFactorForDevice = GetScaleFactorForDevice(1LL);
  v4 = v2;
  v5 = _mm_cvtsi32_si128(ScaleFactorForDevice);
  if ( v2 > 5 )
    v4 = 4;
  LODWORD(v6) = _mm_cvtepi32_ps(v5).m128_u32[0];
  v7 = 40;
  if ( v2 <= 5 )
    v7 = 30;
  v8 = v6 / 100.0;
  v9 = v7 + 60 * v4;
  if ( *((_DWORD *)this + 81) )
    v9 += 80;
  return (unsigned int)(int)(float)((float)v9 * v8);
}
