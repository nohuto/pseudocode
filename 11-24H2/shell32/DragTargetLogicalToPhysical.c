/*
 * XREFs of DragTargetLogicalToPhysical @ 0x18028F7E0
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180290700 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180290D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

int __fastcall DragTargetLogicalToPhysical(__int64 a1)
{
  int v2; // edx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( (int)GetScaleFactorForWindow(a1, &v4) < 0 || !v4 )
    return 80;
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
              v2 = 300;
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
