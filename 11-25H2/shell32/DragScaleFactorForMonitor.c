/*
 * XREFs of DragScaleFactorForMonitor @ 0x18028C0D0
 * Callers:
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall DragScaleFactorForMonitor(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( (int)GetScaleFactorForMonitor(a1, &v3) < 0 )
    return 100LL;
  result = v3;
  if ( !v3 )
    return 100LL;
  return result;
}
