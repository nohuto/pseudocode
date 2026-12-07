/*
 * XREFs of ?GetLeadingModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH@Z
 * Callers:
 *     ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

struct tagRECT *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetLeadingModeSearchRect(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *__return_ptr retstr,
        const struct MonitorInfo *a3,
        char a4,
        int a5,
        int a6)
{
  LONG v8; // eax
  LONG v9; // edx
  LONG v10; // ecx
  struct tagRECT *result; // rax

  *retstr = 0LL;
  if ( a4 )
  {
    v8 = *((_DWORD *)a3 + 2) - a5;
  }
  else
  {
    v8 = *(_DWORD *)a3;
  }
  retstr->left = v8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && *((_DWORD *)a3 + 13) == 1 )
  {
    v9 = *((_DWORD *)a3 + 5);
  }
  else
  {
    v9 = *((_DWORD *)a3 + 7) - a6;
  }
  retstr->top = v9;
  v10 = a5 + retstr->left;
  retstr->bottom = v9 + a6;
  result = retstr;
  retstr->right = v10;
  return result;
}
