/*
 * XREFs of ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 */

char __fastcall GraphRecentItems::IsDisabledByPolicy(GraphRecentItems *this)
{
  GraphRecentItems *v1; // rcx
  char v2; // bl
  GraphRecentItems *v3; // rcx
  GraphRecentItems *v4; // rcx
  bool IsCTAPolicyActive; // al
  GraphRecentItems *v6; // rcx

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl) )
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) )
    {
      return 1;
    }
    IsCTAPolicyActive = GraphRecentItems::IsCTAPolicyActive(v6);
  }
  else
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) || GraphRecentItems::IsCTAPolicyActive(v3) )
    {
      return 1;
    }
    IsCTAPolicyActive = GraphRecentItems::IsDisabledByRegionalPolicy(v4);
  }
  if ( IsCTAPolicyActive )
  {
    return 1;
  }
  return v2;
}
