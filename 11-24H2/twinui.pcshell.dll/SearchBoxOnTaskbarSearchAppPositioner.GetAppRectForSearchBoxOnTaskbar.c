/*
 * XREFs of ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetLeadingModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH@Z
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

struct tagRECT *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *__return_ptr retstr,
        __m128i *a3,
        char a4,
        int a5,
        int a6,
        bool a7)
{
  bool v9; // al
  LONG v10; // edx
  LONG v11; // ecx
  LONG v12; // ecx
  LONG v13; // edx
  struct tagRECT *LeadingModeSearchRect; // rax
  struct tagRECT v16; // [rsp+30h] [rbp-18h] BYREF

  v9 = a3[5].m128i_i32[0] == 2;
  *retstr = 0LL;
  if ( a7 )
  {
    goto LABEL_13;
  }
  if ( a3[5].m128i_i32[0] != 2 )
  {
    if ( a3[4].m128i_i32[3] != 1 )
    {
      LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetLeadingModeSearchRect(
                                this,
                                &v16,
                                (const struct MonitorInfo *)a3,
                                a4,
                                a5,
                                a6);
LABEL_14:
      *retstr = *LeadingModeSearchRect;
      return retstr;
    }
LABEL_13:
    LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(this, &v16, a3, a5, a6, v9);
    goto LABEL_14;
  }
  if ( a4 )
  {
    v10 = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)a3) + a3[4].m128i_i32[1];
    v11 = v10 - a5;
  }
  else
  {
    v11 = a3[3].m128i_i32[3] - anonymous_namespace_::GetInnerSearchBoxOffset((__int64)a3);
    v10 = v11 + a5;
  }
  retstr->right = v10;
  retstr->left = v11;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && a3[3].m128i_i32[1] == 1 )
  {
    v12 = a3->m128i_i32[1];
    v13 = v12 + a6;
  }
  else
  {
    v13 = a3->m128i_i32[3];
    v12 = v13 - a6;
  }
  retstr->top = v12;
  retstr->bottom = v13;
  return retstr;
}
