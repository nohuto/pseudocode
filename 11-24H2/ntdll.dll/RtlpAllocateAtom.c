/*
 * XREFs of RtlpAllocateAtom
 * Callers:
 *     AllocateOrValidateCharStringBuffer
 *     AllocateOrValidateUnicodeStringBuffer
 *     LdrpAllocateUnicodeString
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpBuildSystem32FileName
 *     LdrpGetFullPath
 *     LdrpGetProcApphelpCheckModule
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadForwardedDll
 *     LdrpPreprocessDllName
 *     LdrpResolveDllName
 *     LdrpSnapKernelBaseExtensions
 *     LdrUpdatePackageSearchPath
 *     RtlAddAtomToAtomTableEx
 *     RtlAnsiStringToUnicodeString
 *     RtlComputePrivatizedDllName_U
 *     RtlCreateAtomTableEx
 *     RtlCreateUnicodeString
 *     RtlDosSearchPath_Ustr
 *     RtlDowncaseUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFullPathName_UstrEx
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCtContextInit
 *     RtlpEnsureBufferSize
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpQueryRegistryDirect
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUpcaseUnicodeString
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall RtlpAllocateAtom(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
