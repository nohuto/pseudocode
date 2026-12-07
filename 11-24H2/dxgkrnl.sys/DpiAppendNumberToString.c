/*
 * XREFs of DpiAppendNumberToString
 * Callers:
 *     DpiGdoCreateGdiObjects
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoHandleQueryId
 * Callees:
 *     memset
 */

__int64 __fastcall DpiAppendNumberToString(PCWSTR SourceString, ULONG Value, PUNICODE_STRING Destination)
{
  wchar_t *Pool2; // rax
  NTSTATUS v6; // ebx
  SIZE_T v7; // rdx
  wchar_t *v8; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *(_DWORD *)&String.Length = 1441792;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'trpD');
  String.Buffer = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, String.MaximumLength);
    v6 = RtlIntegerToUnicodeString(Value, 0xAu, &String);
    if ( v6 >= 0 )
    {
      v7 = (unsigned __int16)(String.MaximumLength + DestinationString.MaximumLength);
      Destination->MaximumLength = v7;
      Destination->Length = 0;
      v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'trpD');
      Destination->Buffer = v8;
      if ( v8 )
      {
        memset(v8, 0, Destination->MaximumLength);
        RtlCopyUnicodeString(Destination, &DestinationString);
        RtlAppendUnicodeStringToString(Destination, &String);
      }
      else
      {
        v6 = STATUS_NO_MEMORY;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 329;
      }
    }
    ExFreePoolWithTag(String.Buffer, 'trpD');
  }
  else
  {
    v6 = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 303;
  }
  return (unsigned int)v6;
}
