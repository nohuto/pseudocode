/*
 * XREFs of NtfsMessageText
 * Callers:
 *     NtfsEventLogCorruption
 *     NtfsGetStrippedMessageText
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfoWorkItem
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
  {
    return 0LL;
  }
  else
  {
    return MessageResourceEntry->Text;
  }
}
