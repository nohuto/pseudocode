/*
 * XREFs of RtlUnicodeStringToOemString
 * Callers:
 *     <none>
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     RtlpIsUtf8Process
 *     RtlpSysVolFree
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteSize
 */

NTSTATUS __stdcall RtlUnicodeStringToOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  void **p_Buffer; // rdi
  NTSTATUS result; // eax
  __int64 v7; // rcx
  ULONG BytesInUnicodeString; // edx
  WCHAR *UnicodeString; // r8
  ULONG v10; // r10d
  CHAR *v11; // r11
  _CPTABLEINFO *v12; // rcx
  int v13; // ebx
  unsigned __int16 v14; // dx
  signed __int32 v15[8]; // [rsp+0h] [rbp-78h] BYREF
  NTSTATUS v16; // [rsp+30h] [rbp-48h]
  ULONG v17; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN v18; // [rsp+90h] [rbp+18h]
  ULONG BytesInCustomCPString; // [rsp+98h] [rbp+20h] BYREF

  v18 = AllocateDestinationString;
  v17 = 0;
  RtlUnicodeToMultiByteSize(&v17, SourceString->Buffer, SourceString->Length);
  BytesInCustomCPString = v17 + 1;
  if ( v17 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Buffer = (void **)&DestinationString->Buffer;
  result = AllocateOrValidateCharStringBuffer(
             AllocateDestinationString,
             v17 + 1,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v16 = result;
  if ( result >= 0 )
  {
    if ( (unsigned __int8)RtlpIsUtf8Process(v7) )
    {
      v12 = (_CPTABLEINFO *)&Utf8TableInfo;
    }
    else
    {
      _InterlockedOr(v15, 0);
      v12 = &GlobalRtlNlsState;
    }
    v13 = RtlUnicodeToCustomCPN(v12, v11, v10, &BytesInCustomCPString, UnicodeString, BytesInUnicodeString);
    v16 = v13;
    if ( v13 >= 0 )
    {
      v14 = BytesInCustomCPString;
      *((_BYTE *)*p_Buffer + BytesInCustomCPString) = 0;
      DestinationString->Length = v14;
      v13 = 0;
      v16 = 0;
    }
    if ( v13 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(*p_Buffer);
        *p_Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
    }
    return v13;
  }
  return result;
}
