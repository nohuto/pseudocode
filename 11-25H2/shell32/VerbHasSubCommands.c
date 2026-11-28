/*
 * XREFs of VerbHasSubCommands @ 0x1805DA5C0
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801EA098 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DA9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvoke.c)
 */

char __fastcall VerbHasSubCommands(HKEY hkey, LPCWSTR pszSubKey)
{
  char v4; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( !SHGetValueW(hkey, pszSubKey, L"SubCommands", 0LL, 0LL, 0LL)
    || !SHGetValueW(hkey, pszSubKey, L"ExtendedSubCommandsKey", 0LL, 0LL, 0LL) )
  {
    return 1;
  }
  return v4;
}
