/*
 * XREFs of ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C754C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180272320 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4R.c)
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ @ 0x1804C7420 (-IsCTAPolicyActive@GraphRecentItems@@YA_NXZ.c)
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C74C0 (-IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C75B0 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ @ 0x1804C823C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ.c)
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
    || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl) )
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) )
      return 1;
    IsCTAPolicyActive = GraphRecentItems::IsCTAPolicyActive(v6);
  }
  else
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) || GraphRecentItems::IsCTAPolicyActive(v3) )
      return 1;
    IsCTAPolicyActive = GraphRecentItems::IsDisabledByRegionalPolicy(v4);
  }
  if ( IsCTAPolicyActive )
    return 1;
  return v2;
}
