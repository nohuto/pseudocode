/*
 * XREFs of _GetMuiStringCacheID @ 0x1801047D8
 * Callers:
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

PWCH __fastcall GetMuiStringCacheID(PCUNICODE_STRING Source, PCUNICODE_STRING SourceString)
{
  SIZE_T v4; // rsi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( SourceString )
  {
    if ( Source )
    {
      v4 = (unsigned __int16)(SourceString->Length + Source->Length + 4);
      DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v4);
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = v4;
        DestinationString.Length = 0;
        RtlCopyUnicodeString(&DestinationString, SourceString);
        if ( RtlAppendUnicodeToString(&DestinationString, L",") >= 0
          && RtlAppendUnicodeStringToString(&DestinationString, Source) >= 0 )
        {
          return DestinationString.Buffer;
        }
        if ( DestinationString.Buffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      }
    }
  }
  return 0LL;
}
