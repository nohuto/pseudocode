/*
 * XREFs of DragScaleFactorForMonitor
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DragScaleFactorForMonitor(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( (int)GetScaleFactorForMonitor(a1, (__int64)&v3) < 0 )
  {
    return 100LL;
  }
  result = v3;
  if ( !v3 )
  {
    return 100LL;
  }
  return result;
}
