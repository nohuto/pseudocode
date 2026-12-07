/*
 * XREFs of ?CalculateTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AURect@Foundation@Windows@winrt@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callers:
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::CalculateTaskbarSearchBoxRect(
        SearchBoxOnTaskbarSearchAppPositioner *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        char a5)
{
  int v8; // ebx
  int InnerSearchBoxOffset; // eax
  int v10; // r8d
  int v11; // ecx
  __m128i v12; // xmm0
  unsigned int v13; // eax
  __m128i v14; // xmm0
  int v15; // eax

  *(_OWORD *)a2 = 0LL;
  if ( SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbar(a1, (const struct MonitorInfo *)a3) )
  {
    if ( a5 )
    {
      v8 = a4[2] - *(_DWORD *)(a3 + 68);
    }
    else
    {
      v8 = *(_DWORD *)(a3 + 60) - *a4;
    }
    InnerSearchBoxOffset = anonymous_namespace_::GetInnerSearchBoxOffset(a3);
    v10 = *(_DWORD *)(a3 + 56);
    v11 = *(_DWORD *)(a3 + 64) - a4[1];
    *(float *)a2 = (float)((float)(v8 - InnerSearchBoxOffset) * 96.0) / (float)v10;
    v12 = _mm_cvtsi32_si128(MulDiv(v11, 96, v10));
    v13 = *(_DWORD *)(a3 + 68) - *(_DWORD *)(a3 + 60);
    *(_DWORD *)(a2 + 4) = _mm_cvtepi32_ps(v12).m128_u32[0];
    v14 = _mm_cvtsi32_si128(v13);
    v15 = *(_DWORD *)(a3 + 72) - *(_DWORD *)(a3 + 64);
    *(_DWORD *)(a2 + 8) = _mm_cvtepi32_ps(v14).m128_u32[0];
    *(float *)(a2 + 12) = (float)v15;
  }
  return a2;
}
