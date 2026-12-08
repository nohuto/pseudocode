/*
 * XREFs of RaDuplicateUnicodeString
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     RaidCreateDeviceName
 *     RaInitializeDriver
 *     RegisterForNvmeIceInterfaceCallback
 *     RemoveNvmeIceInterfaceFromList
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaDuplicateUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        __int64 a3,
        void *a4)
{
  __int64 v6; // rax
  wchar_t *Pool; // rax

  DestinationString->Length = SourceString->Length;
  v6 = (unsigned __int16)(SourceString->Length + 2);
  DestinationString->MaximumLength = v6;
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned __int16)v6, 0x53446152u, a4);
  DestinationString->Buffer = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  RtlCopyUnicodeString(DestinationString, SourceString);
  DestinationString->Buffer[(unsigned __int64)DestinationString->Length >> 1] = 0;
  return 0LL;
}
