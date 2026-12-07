/*
 * XREFs of ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetLeadingModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH@Z
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

struct tagRECT *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *__return_ptr retstr,
        const struct MonitorInfo *a3,
        char a4,
        int a5,
        int a6,
        bool a7)
{
  char IsSearchBoxOnTaskbar; // al
  SearchBoxOnTaskbarSearchAppPositioner *v11; // rcx
  int InnerSearchBoxOffset; // eax
  LONG v13; // edx
  LONG v14; // ecx
  LONG v15; // ecx
  LONG v16; // edx
  struct tagRECT *LeadingModeSearchRect; // rax
  struct tagRECT v19; // [rsp+30h] [rbp-18h] BYREF

  *retstr = 0LL;
  IsSearchBoxOnTaskbar = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbar(this, a3);
  if ( a7 )
  {
    goto LABEL_13;
  }
  if ( !IsSearchBoxOnTaskbar )
  {
    if ( *((_DWORD *)a3 + 19) != 1 )
    {
      LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetLeadingModeSearchRect(v11, &v19, a3, a4, a5, a6);
LABEL_14:
      *retstr = *LeadingModeSearchRect;
      return retstr;
    }
LABEL_13:
    LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
                              v11,
                              &v19,
                              (__m128i *)a3,
                              a5,
                              a6,
                              IsSearchBoxOnTaskbar);
    goto LABEL_14;
  }
  InnerSearchBoxOffset = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)a3);
  if ( a4 )
  {
    v13 = InnerSearchBoxOffset + *((_DWORD *)a3 + 17);
    v14 = v13 - a5;
  }
  else
  {
    v14 = *((_DWORD *)a3 + 15) - InnerSearchBoxOffset;
    v13 = v14 + a5;
  }
  retstr->right = v13;
  retstr->left = v14;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && *((_DWORD *)a3 + 13) == 1 )
  {
    v15 = *((_DWORD *)a3 + 1);
    v16 = v15 + a6;
  }
  else
  {
    v16 = *((_DWORD *)a3 + 3);
    v15 = v16 - a6;
  }
  retstr->top = v15;
  retstr->bottom = v16;
  return retstr;
}
