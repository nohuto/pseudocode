/*
 * XREFs of NtfsMessageText @ 0x140238018
 * Callers:
 *     NtfsGetStrippedMessageText @ 0x140236B48 (NtfsGetStrippedMessageText.c)
 *     NtfsEventLogCorruption @ 0x1402371C8 (NtfsEventLogCorruption.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B850 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1402864E0 (NtfsSpecialDispatch.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
