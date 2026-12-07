/*
 * XREFs of ?GetSearchBoxOnTaskbarClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@_NPEAU2@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callees:
 *     ??$emplace_back@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_T$$QEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

char *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
        __int64 a1,
        int *a2,
        __int64 a3,
        char a4,
        _DWORD *a5,
        __int64 a6)
{
  _DWORD *v6; // rsi
  char *result; // rax
  int v10; // r8d
  int v11; // edx
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  __m128i v15; // xmm1
  int InnerSearchBoxOffset; // edx
  _DWORD *v17; // rdx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  _OWORD v22[5]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v23; // [rsp+88h] [rbp+7h]
  __m128i v24; // [rsp+98h] [rbp+17h] BYREF

  v6 = a2 + 1;
  result = (char *)(unsigned int)a2[1];
  v10 = a2[2] - *a2;
  v11 = a2[3] - (_DWORD)result;
  *a5 = 0;
  a5[1] = 0;
  a5[2] = v10;
  a5[3] = v11;
  if ( *(_DWORD *)(a3 + 80) == 2 )
  {
    v13 = *(_OWORD *)(a3 + 16);
    v22[0] = *(_OWORD *)a3;
    v22[2] = *(_OWORD *)(a3 + 32);
    v24 = *(__m128i *)(a3 + 64);
    v22[4] = v24;
    v14 = *(_QWORD *)(a3 + 80);
    v22[1] = v13;
    v15 = *(__m128i *)(a3 + 48);
    v23 = v14;
    v22[3] = v15;
    InnerSearchBoxOffset = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)v22);
    if ( a4 )
    {
      if ( a2[2] == InnerSearchBoxOffset + _mm_cvtsi128_si32(_mm_srli_si128(v24, 4)) )
      {
        v24.m128i_i32[0] = 0;
        v17 = a2 + 1;
        v18 = *a2;
LABEL_7:
        v24.m128i_i32[1] = *(_DWORD *)(a3 + 64) - *v17;
        if ( a4 )
        {
          v19 = *(_DWORD *)(a3 + 60);
        }
        else
        {
          v19 = a2[2];
        }
        v24.m128i_i32[2] = v19 - v18;
        v20 = *(_DWORD *)(a3 + 72) - *v17;
        goto LABEL_12;
      }
    }
    else if ( InnerSearchBoxOffset + *a2 == _mm_cvtsi128_si32(_mm_srli_si128(v15, 12)) )
    {
      v17 = v6;
      v18 = *a2;
      v24.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
      goto LABEL_7;
    }
    v21 = *(_DWORD *)(a3 + 64) - *v6;
    v24.m128i_i32[0] = 0;
    v24.m128i_i32[1] = v21;
    v24.m128i_i32[2] = *(_DWORD *)(a3 + 60) - *a2;
    v24.m128i_i32[3] = *(_DWORD *)(a3 + 72) - *v6;
    std::vector<tagRECT>::emplace_back<tagRECT>(a6, &v24);
    v24.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
    v24.m128i_i32[1] = *(_DWORD *)(a3 + 64) - *v6;
    v24.m128i_i32[2] = a2[2] - *a2;
    v20 = *(_DWORD *)(a3 + 72) - *v6;
LABEL_12:
    v24.m128i_i32[3] = v20;
    return std::vector<tagRECT>::emplace_back<tagRECT>(a6, &v24);
  }
  return result;
}
