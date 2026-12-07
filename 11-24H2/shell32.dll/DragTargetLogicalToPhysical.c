/*
 * XREFs of DragTargetLogicalToPhysical
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

int __fastcall DragTargetLogicalToPhysical(__int64 a1)
{
  int v2; // edx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( (int)GetScaleFactorForWindow(a1, (__int64)&v4) < 0 || !v4 )
  {
    return 80;
  }
  if ( v4 > 100 )
  {
    v2 = 125;
    if ( v4 > 125 )
    {
      v2 = 150;
      if ( v4 > 150 )
      {
        v2 = 200;
        if ( v4 > 200 )
        {
          v2 = 250;
          if ( v4 > 250 )
          {
            v2 = 400;
            if ( v4 <= 300 )
            {
              v2 = 300;
            }
          }
        }
      }
    }
  }
  else
  {
    v2 = 100;
  }
  return MulDiv(80, v2, 100);
}
