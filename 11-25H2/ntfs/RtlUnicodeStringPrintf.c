/*
 * XREFs of RtlUnicodeStringPrintf @ 0x140037F18
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D2158 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v7; // rsi
  int v8; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( !DestinationString->Buffer && (Length || MaximumLength) )
    return -1073741811;
  v7 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v8 = _vsnwprintf((wchar_t *)DestinationString->Buffer, v7, pszFormat, Args);
  if ( v8 < 0 || v8 > v7 )
  {
    LOWORD(v8) = v7;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v8;
  return v5;
}
