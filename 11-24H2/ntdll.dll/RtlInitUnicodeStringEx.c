/*
 * XREFs of RtlInitUnicodeStringEx
 * Callers:
 *     LdrGetKnownDllSectionHandle
 *     LdrpFindKnownDll
 *     LdrpInitializeProcess
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlDosSearchPath_U
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlQueryImageMitigationPolicy
 *     RtlSetImageMitigationPolicy
 *     SbpResolveBasedOnName
 * Callees:
 *     wcslen
 */

NTSTATUS RtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  size_t v3; // rax
  unsigned __int16 v4; // ax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v3 = wcslen(SourceString);
  if ( v3 <= 0x7FFE )
  {
    v4 = 2 * v3;
    DestinationString->Length = v4;
    DestinationString->MaximumLength = v4 + 2;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
