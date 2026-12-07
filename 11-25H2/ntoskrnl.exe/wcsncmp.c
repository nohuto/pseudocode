/*
 * XREFs of wcsncmp
 * Callers:
 *     AslPathClean
 *     AslPathCleanUstr
 *     AslPathWildcardFindFirst
 *     AslpPathWildcardMakeLeaves
 *     CarGetDriverInfoFromDriverName
 *     DrvDbSetDeviceIdDriverInfMatches
 *     EtwpApplyPredicate
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     ExpWatchProductTypeInitialization
 *     HalpDeviceEquals
 *     HalpFindDevice
 *     HalpInsertProfileSource
 *     LdrpCompareResourceNamesWithValidation
 *     LdrpResCompareResourceNames
 *     LdrpResSearchResourceInsideDirectory
 *     PfSnAltProfileTreeCompareByScenarioId
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     pIoQueryBusDescription
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     PopWakeSourceIsChild
 *     PopWakeSourceIsParent
 *     WmipFindISinGEbyName
 * Callees:
 *     <none>
 */

int __cdecl wcsncmp(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  if ( !MaxCount )
  {
    return 0;
  }
  while ( --MaxCount && *Str1 && *Str1 == *Str2 )
  {
    ++Str1;
    ++Str2;
  }
  return *Str1 - *Str2;
}
