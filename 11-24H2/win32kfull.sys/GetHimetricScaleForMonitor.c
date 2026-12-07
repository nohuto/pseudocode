/*
 * XREFs of GetHimetricScaleForMonitor
 * Callers:
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 * Callees:
 *     ExpandedMonitorSpace
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRect
 *     GetPhysicalScreenRect
 */

char __fastcall GetHimetricScaleForMonitor(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int j; // eax
  __m128i v7; // xmm6
  __m128i v8; // xmm7
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __m128i v10; // xmm8
  __m128i *PhysicalScreenRect; // rax
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // r11d
  unsigned int i; // r9d
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __m128i v19; // [rsp+20h] [rbp-48h] BYREF

  LOBYTE(j) = W32GetCurrentThreadDpiAwarenessContext() & 0xF;
  if ( (_BYTE)j == 2 )
  {
    *a3 = 1;
    *a2 = 1;
  }
  else
  {
    v7 = *GetMonitorRect(&v19, a1);
    v8 = *(__m128i *)(*(_QWORD *)(a1 + 40) + 28LL);
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    v10 = *(__m128i *)ExpandedMonitorSpace((__int64)&v19, CurrentThreadCompositedDpi);
    PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&v19);
    v12 = (_mm_cvtsi128_si32(_mm_srli_si128(*PhysicalScreenRect, 8)) - _mm_cvtsi128_si32(*PhysicalScreenRect))
        * (_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) - _mm_cvtsi128_si32(v7));
    v13 = v12;
    v14 = (_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) - _mm_cvtsi128_si32(v10))
        * (_mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) - _mm_cvtsi128_si32(v8));
    for ( i = v14; v13; i = v16 )
    {
      v16 = v13;
      v13 = i % v13;
    }
    v17 = v12 / i;
    for ( j = v14 / i; v17 > 0x7FFFFFFF || j > 0x7FFFFFFF; j >>= 1 )
    {
      v17 >>= 1;
    }
    if ( !j || !v17 )
    {
      v17 = 1;
      j = 1;
    }
    *a2 = v17;
    *a3 = j;
  }
  return j;
}
