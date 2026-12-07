/*
 * XREFs of RtlUnicodeStringCopyString
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     PnpAllocateAndEnableEventWatchdog
 *     PopIdleWakeGenerateInterruptDescriptionString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringCopyString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int16 Length; // r9
  unsigned __int16 MaximumLength; // r8
  NTSTATUS result; // eax
  __int64 v6; // r9
  unsigned __int64 v7; // r8
  wchar_t *Buffer; // rbx
  __int16 v9; // cx
  signed __int64 v10; // rbx

  Length = DestinationString->Length;
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Length > MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = 0;
  if ( !DestinationString->Buffer && (Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 0x7FFFLL;
  v7 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  Buffer = DestinationString->Buffer;
  v9 = 0;
  if ( v7 )
  {
    v10 = (char *)Buffer - (char *)pszSrc;
    while ( v6 )
    {
      if ( *pszSrc )
      {
        *(NTSTRSAFE_PCWSTR)((char *)pszSrc + v10) = *pszSrc;
        --v6;
        ++pszSrc;
        ++v9;
        if ( --v7 )
        {
          continue;
        }
      }
      if ( v7 || !v6 )
      {
        break;
      }
      goto LABEL_18;
    }
  }
  else
  {
LABEL_18:
    if ( *pszSrc )
    {
      result = STATUS_BUFFER_OVERFLOW;
    }
  }
  DestinationString->Length = 2 * v9;
  return result;
}
