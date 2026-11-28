/*
 * XREFs of NtfsGetStrippedMessageText @ 0x140236C28
 * Callers:
 *     NtfsBuildAttributeString @ 0x1400CA178 (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1400E116C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228458 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsEventLogCorruption @ 0x1402372A8 (NtfsEventLogCorruption.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3E7C (NtfsRestoreCachedRunsOnKsr.c)
 * Callees:
 *     NtfsMessageText @ 0x1402380F8 (NtfsMessageText.c)
 */

__int64 __fastcall NtfsGetStrippedMessageText(ULONG MessageId, PUNICODE_STRING DestinationString)
{
  unsigned __int32 Message; // esi
  const WCHAR *v5; // rax
  USHORT Length; // cx
  PWCH Buffer; // r8
  WCHAR v8; // dx
  PMESSAGE_RESOURCE_ENTRY v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  Message = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v10);
  v5 = (const WCHAR *)NtfsMessageText(MessageId);
  RtlInitUnicodeString(DestinationString, v5);
  Length = DestinationString->Length;
  if ( DestinationString->Length >= 2u )
  {
    Buffer = DestinationString->Buffer;
    do
    {
      v8 = Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( v8 != 10 && v8 != 13 )
        break;
      Length -= 2;
      DestinationString->Length = Length;
    }
    while ( Length >= 2u );
  }
  return Message;
}
