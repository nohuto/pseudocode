/*
 * XREFs of ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56546130@@@details@wil@@QEAA_NXZ
 *     ?GetDefaultSearchBoxOnTaskbarAppHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBAHUtagRECT@@H@Z
 *     ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 */

int *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(
        __int64 a1,
        int *a2,
        struct tagRECT *a3,
        char a4)
{
  char IsEnabled; // al
  int right; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // ebp
  int v13; // eax
  int v14; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v15; // rcx
  int DefaultSearchBoxOnTaskbarAppHeight; // eax
  int v17; // ecx
  int *result; // rax
  struct tagRECT v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = a1;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56546130>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56546130>::GetImpl'::`2'::impl);
  right = a3[3].right;
  if ( IsEnabled )
  {
    GetSearchSize((float *)&v20, &a3[1].left, right);
    v9 = MulDiv((int)*(float *)&v20 + 24, a3[3].right, 96);
    v10 = (int)*((float *)&v20 + 1);
    v11 = a3[3].right;
    v12 = v9;
  }
  else
  {
    v13 = MulDiv(800, right, 96);
    v14 = a3[3].right;
    v12 = v13;
    v19 = a3[1];
    DefaultSearchBoxOnTaskbarAppHeight = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultSearchBoxOnTaskbarAppHeight(
                                           v15,
                                           &v19,
                                           v14);
    v11 = v14;
    v10 = DefaultSearchBoxOnTaskbarAppHeight;
  }
  v17 = MulDiv(v10, v11, 96);
  if ( a4 )
  {
    v17 += a3[4].right - a3[4].left;
  }
  result = a2;
  *a2 = v12;
  a2[1] = v17;
  return result;
}
