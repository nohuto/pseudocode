/*
 * XREFs of NtfsBuildPathNameForEventLog
 * Callers:
 *     NtfsBuildCorruptionDescriptionString
 *     NtfsFsLimitationWorker
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsLogTornWriteWorker
 *     NtfsWriteBadClusterHotFixEvent
 *     TxfIsolatedOpenOfLockedFile
 * Callees:
 *     memmove
 *     NtfsBuildNormalizedName2
 *     NtfsGetStrippedMessageText
 */

__int64 __fastcall NtfsBuildPathNameForEventLog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        PUNICODE_STRING DestinationString,
        _BYTE *a7)
{
  int v7; // edi

  v7 = NtfsBuildNormalizedName2(a1, a2, 0LL, a4, DestinationString, a7);
  if ( v7 < 0 )
  {
    NtfsGetStrippedMessageText(0x1F00u, DestinationString);
    *a7 = 0;
  }
  else if ( DestinationString->Length > 0x1FEu )
  {
    DestinationString->Buffer[2] = 46;
    DestinationString->Buffer[1] = 46;
    *DestinationString->Buffer = 46;
    memmove(
      DestinationString->Buffer + 3,
      &DestinationString->Buffer[((unsigned __int64)DestinationString->Length >> 1) - 252],
      0x1F8uLL);
    DestinationString->Length = 510;
  }
  return (unsigned int)v7;
}
