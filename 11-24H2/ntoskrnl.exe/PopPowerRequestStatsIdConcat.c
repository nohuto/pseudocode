/*
 * XREFs of PopPowerRequestStatsIdConcat
 * Callers:
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 */

__int64 __fastcall PopPowerRequestStatsIdConcat(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  NTSTATUS v4; // edx
  unsigned int v5; // edi
  wchar_t *Pool2; // rax
  wchar_t *v7; // rbp
  wchar_t *Buffer; // rdx

  if ( DestinationString && SourceString && (v5 = DestinationString->Length + SourceString->Length + 8, v5 <= 0xFFFF) )
  {
    if ( DestinationString->MaximumLength < v5 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'TQWP');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Buffer = DestinationString->Buffer;
      if ( Buffer )
      {
        memmove(Pool2, Buffer, DestinationString->Length);
        ExFreePoolWithTag(DestinationString->Buffer, 'TQWP');
      }
      DestinationString->Buffer = v7;
      DestinationString->MaximumLength = v5;
    }
    v4 = RtlUnicodeStringCatString(DestinationString, L" (");
    if ( v4 >= 0 )
    {
      v4 = RtlUnicodeStringCat(DestinationString, SourceString);
      if ( v4 >= 0 )
      {
        v4 = RtlUnicodeStringCatString(DestinationString, L")");
        if ( v4 >= 0 )
        {
          DestinationString->Buffer[(unsigned __int64)DestinationString->Length >> 1] = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
