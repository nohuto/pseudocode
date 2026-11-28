/*
 * XREFs of NtfsBuildPathNameForEventLog @ 0x1400CB18C
 * Callers:
 *     NtfsLogTornWriteWorker @ 0x1400CF710 (NtfsLogTornWriteWorker.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D2158 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsFsLimitationWorker @ 0x1400E4440 (NtfsFsLimitationWorker.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1401DD460 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x140238274 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsGetStrippedMessageText @ 0x140236B48 (NtfsGetStrippedMessageText.c)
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

  v7 = NtfsBuildNormalizedName2(a1, a2, 0LL, a4, (__int64)DestinationString, a7);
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
