/*
 * XREFs of NtfsMessageText @ 0x1402380F8
 * Callers:
 *     NtfsGetStrippedMessageText @ 0x140236C28 (NtfsGetStrippedMessageText.c)
 *     NtfsEventLogCorruption @ 0x1402372A8 (NtfsEventLogCorruption.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B930 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1402865C0 (NtfsSpecialDispatch.c)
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
