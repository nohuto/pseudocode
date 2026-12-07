/*
 * XREFs of ?GetInertiaModifierType@CInteractionTracker@@QEBA?AW4InertiaModifierType@@W4ScrollAxis@@H@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1363131706@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CInteractionTracker::GetInertiaModifierType(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx

  v3 = a3;
  v5 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1363131706>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1363131706>::GetImpl'::`2'::impl) )
  {
    if ( (int)v3 < 0 )
    {
      return 0LL;
    }
    v6 = v5;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4 * v5 + 448) >> 2 )
    {
      return 0LL;
    }
  }
  else
  {
    v6 = v5;
  }
  return *(unsigned int *)(*(_QWORD *)(a1 + 8 * v6 + 416) + 4 * v3);
}
