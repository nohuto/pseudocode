/*
 * XREFs of ?WindowChangeFlagsFromEnsureReasons@@YA?AW4WindowChangeFlags@@W4CLASSIC_WINDOW_ENSURE_REASONS@@W4EnsureDirection@@@Z
 * Callers:
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall WindowChangeFlagsFromEnsureReasons(char a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // edi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  v6 = a1 & 1;
  if ( a2 )
  {
    return (unsigned int)(v6 << 14);
  }
  else
  {
    return (unsigned int)(v6 << 13);
  }
}
