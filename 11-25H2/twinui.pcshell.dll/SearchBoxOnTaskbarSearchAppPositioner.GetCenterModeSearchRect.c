/*
 * XREFs of ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 * Callers:
 *     ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

struct tagRECT *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *__return_ptr retstr,
        __m128i *a3,
        int a4,
        int a5,
        bool a6)
{
  __int32 v6; // eax
  int v10; // ecx
  int v11; // ebp
  LONG v12; // ebx
  LONG v13; // ecx
  struct tagRECT *result; // rax

  v6 = a3->m128i_i32[2];
  *retstr = 0LL;
  if ( a6 )
  {
    v10 = _mm_cvtsi128_si32(*a3);
    v11 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 12));
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 4));
  }
  else
  {
    v10 = a3->m128i_i32[0];
    v12 = a3[1].m128i_i32[1];
    v11 = a3[1].m128i_i32[3];
  }
  retstr->left = v10 + (v6 - v10 - a4) / 2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    || a3[3].m128i_i32[1] != 1 )
  {
    v12 = v11 - a5;
  }
  v13 = a4 + retstr->left;
  retstr->bottom = v12 + a5;
  result = retstr;
  retstr->top = v12;
  retstr->right = v13;
  return result;
}
