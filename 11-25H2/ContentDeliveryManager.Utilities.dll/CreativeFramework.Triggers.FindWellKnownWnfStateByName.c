/*
 * XREFs of CreativeFramework::Triggers::FindWellKnownWnfStateByName
 * Callers:
 *     ?GetWellKnownWnfStateByName@Triggers@CreativeFramework@@YAJPEBGPEAPEBU_WNF_STATE_NAME@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryManagerWnfNameTableLookup@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall CreativeFramework::Triggers::FindWellKnownWnfStateByName(LPCWCH lpString2, _QWORD *a2)
{
  _UNKNOWN **v4; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryManagerWnfNameTableLookup>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryManagerWnfNameTableLookup>::GetImpl'::`2'::impl);
  v4 = &off_1800D3CA0;
  do
  {
    if ( CompareStringOrdinal((LPCWCH)v4[1], -1, lpString2, -1, 1) == 2 )
    {
      break;
    }
    v4 += 3;
  }
  while ( v4 != (_UNKNOWN **)&unk_1800DD390 );
  if ( v4 == (_UNKNOWN **)&unk_1800DD390 )
  {
    return 2147942487LL;
  }
  *a2 = *v4;
  return 0LL;
}
