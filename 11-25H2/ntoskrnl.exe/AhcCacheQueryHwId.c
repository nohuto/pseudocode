/*
 * XREFs of AhcCacheQueryHwId
 * Callers:
 *     NtApphelpCacheControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     ExRaiseDatatypeMisalignment
 *     KseLookupHardwareId
 *     memset_0
 *     RtlCopyUnicodeString
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AhcCacheQueryHwId(char *Source)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  wchar_t *Pool2; // rcx
  bool v5; // cl
  __int64 v6; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-1A8h] BYREF
  _BYTE Destination[328]; // [rsp+30h] [rbp-198h] BYREF
  UNICODE_STRING SourceString; // [rsp+178h] [rbp-50h] BYREF

  memset_0(Destination, 0, 0x188uLL);
  DestinationString = 0LL;
  if ( ExGetPreviousMode() == 1 )
  {
    v3 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
    {
      v3 = (__int64)Source;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)v3, 0x188uLL);
    if ( SourceString.MaximumLength
      && SourceString.Length
      && SourceString.Buffer
      && ((SourceString.MaximumLength | SourceString.Length) & 1) == 0
      && SourceString.Length <= SourceString.MaximumLength
      && SourceString.Length <= 0xFFFCu )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, SourceString.Length + 2LL, 'ocpa');
      DestinationString.Buffer = Pool2;
      if ( Pool2 )
      {
        DestinationString.MaximumLength = SourceString.Length + 2;
        DestinationString.Length = 0;
        memset_0(Pool2, 0, (unsigned __int16)(SourceString.Length + 2));
        if ( SourceString.MaximumLength && ((__int64)SourceString.Buffer & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        v5 = (unsigned int)KseLookupHardwareId(DestinationString.Buffer) == 0;
        v6 = (__int64)(Source + 320);
        if ( (unsigned __int64)(Source + 320) >= 0x7FFFFFFF0000LL )
        {
          v6 = 0x7FFFFFFF0000LL;
        }
        *(_BYTE *)v6 = v5;
        v2 = 0;
      }
      else
      {
        v2 = -1073741670;
      }
    }
    else
    {
      v2 = -1073741811;
    }
  }
  else
  {
    v2 = -1073741822;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 'ocpa');
  }
  return v2;
}
