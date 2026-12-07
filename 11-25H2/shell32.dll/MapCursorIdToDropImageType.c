/*
 * XREFs of MapCursorIdToDropImageType
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall MapCursorIdToDropImageType(int a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  v2 = a1 - 1;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 2LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 1LL;
  }
  if ( v4 == 1 )
  {
    return 4LL;
  }
  return 0xFFFFFFFFLL;
}
