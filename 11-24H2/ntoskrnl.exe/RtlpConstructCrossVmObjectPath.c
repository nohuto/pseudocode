/*
 * XREFs of RtlpConstructCrossVmObjectPath
 * Callers:
 *     RtlConstructCrossVmMutexPath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall RtlpConstructCrossVmObjectPath(UNICODE_STRING *a1, GUID *a2, GUID *a3)
{
  wchar_t *Buffer; // rdi
  NTSTATUS appended; // ebx
  UNICODE_STRING Destination; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0LL;
  Destination.MaximumLength = 112;
  GuidString = 0LL;
  Source = 0LL;
  if ( a3 )
  {
    Destination.MaximumLength = 190;
  }
  Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                    POOL_FLAG_PAGED,
                                    (((unsigned __int128)-(__int128)(unsigned __int64)a3 >> 64) & 0x4E) + 112,
                                    'grtS');
  Buffer = Destination.Buffer;
  if ( Destination.Buffer )
  {
    appended = RtlAppendUnicodeStringToString(&Destination, &stru_14000B5D0);
    if ( appended < 0
      || (appended = RtlAppendUnicodeToString(&Destination, L"\\"), appended < 0)
      || a3
      && ((appended = RtlStringFromGUIDEx(a3, &GuidString, 1u), appended < 0)
       || (appended = RtlAppendUnicodeStringToString(&Destination, &GuidString), appended < 0)
       || (appended = RtlAppendUnicodeToString(&Destination, L"\\"), appended < 0))
      || (appended = RtlStringFromGUIDEx(a2, &Source, 1u), appended < 0)
      || (appended = RtlAppendUnicodeStringToString(&Destination, &Source), appended < 0) )
    {
      Buffer = Destination.Buffer;
    }
    else
    {
      Buffer = 0LL;
      *a1 = Destination;
    }
  }
  else
  {
    appended = STATUS_NO_MEMORY;
  }
  RtlFreeAnsiString(&GuidString);
  RtlFreeAnsiString(&Source);
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  return (unsigned int)appended;
}
