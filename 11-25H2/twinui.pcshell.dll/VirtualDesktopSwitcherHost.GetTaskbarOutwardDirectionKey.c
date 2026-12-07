/*
 * XREFs of ?GetTaskbarOutwardDirectionKey@VirtualDesktopSwitcherHost@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall VirtualDesktopSwitcherHost::GetTaskbarOutwardDirectionKey(VirtualDesktopSwitcherHost *this)
{
  int v2; // ecx
  int v3; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  v2 = *((_DWORD *)this + 90);
  if ( !v2 )
  {
    return 37LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 38LL;
  }
  if ( v3 == 1 )
  {
    return 39LL;
  }
  return 40LL;
}
