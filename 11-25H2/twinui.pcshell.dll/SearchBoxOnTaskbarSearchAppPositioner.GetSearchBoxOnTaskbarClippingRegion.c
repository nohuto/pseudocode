/*
 * XREFs of ?GetSearchBoxOnTaskbarClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@_NPEAU2@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callees:
 *     ??$emplace_back@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_T$$QEAUtagRECT@@@Z
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        char a4,
        _DWORD *a5,
        __int64 a6)
{
  SearchBoxOnTaskbarSearchAppPositioner *v6; // rcx
  _DWORD *v7; // rsi
  unsigned int v11; // r9d
  int v12; // edx
  char result; // al
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  __m128i v16; // xmm1
  int InnerSearchBoxOffset; // edx
  _DWORD *v18; // rdx
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // eax
  _OWORD v23[5]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v24; // [rsp+88h] [rbp+7h]
  __m128i v25; // [rsp+98h] [rbp+17h] BYREF

  v6 = (SearchBoxOnTaskbarSearchAppPositioner *)*a2;
  v7 = a2 + 1;
  v11 = a2[2] - (_DWORD)v6;
  v12 = a2[3] - a2[1];
  *a5 = 0;
  a5[1] = 0;
  a5[2] = v11;
  a5[3] = v12;
  result = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbar(v6, (const struct MonitorInfo *)a3);
  if ( result )
  {
    v14 = *(_OWORD *)(a3 + 16);
    v23[0] = *(_OWORD *)a3;
    v23[2] = *(_OWORD *)(a3 + 32);
    v25 = *(__m128i *)(a3 + 64);
    v23[4] = v25;
    v15 = *(_QWORD *)(a3 + 80);
    v23[1] = v14;
    v16 = *(__m128i *)(a3 + 48);
    v24 = v15;
    v23[3] = v16;
    InnerSearchBoxOffset = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)v23);
    if ( a4 )
    {
      if ( a2[2] == InnerSearchBoxOffset + _mm_cvtsi128_si32(_mm_srli_si128(v25, 4)) )
      {
        v25.m128i_i32[0] = 0;
        v18 = a2 + 1;
        v19 = *a2;
LABEL_7:
        v25.m128i_i32[1] = *(_DWORD *)(a3 + 64) - *v18;
        if ( a4 )
        {
          v20 = *(_DWORD *)(a3 + 60);
        }
        else
        {
          v20 = a2[2];
        }
        v25.m128i_i32[2] = v20 - v19;
        v21 = *(_DWORD *)(a3 + 72) - *v18;
        goto LABEL_12;
      }
    }
    else if ( InnerSearchBoxOffset + *a2 == _mm_cvtsi128_si32(_mm_srli_si128(v16, 12)) )
    {
      v18 = v7;
      v19 = *a2;
      v25.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
      goto LABEL_7;
    }
    v22 = *(_DWORD *)(a3 + 64) - *v7;
    v25.m128i_i32[0] = 0;
    v25.m128i_i32[1] = v22;
    v25.m128i_i32[2] = *(_DWORD *)(a3 + 60) - *a2;
    v25.m128i_i32[3] = *(_DWORD *)(a3 + 72) - *v7;
    std::vector<tagRECT>::emplace_back<tagRECT>(a6, &v25);
    v25.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
    v25.m128i_i32[1] = *(_DWORD *)(a3 + 64) - *v7;
    v25.m128i_i32[2] = a2[2] - *a2;
    v21 = *(_DWORD *)(a3 + 72) - *v7;
LABEL_12:
    v25.m128i_i32[3] = v21;
    return (unsigned __int8)std::vector<tagRECT>::emplace_back<tagRECT>(a6, &v25);
  }
  return result;
}
