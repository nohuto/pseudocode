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
  ULONG BytesInUnicodeString; // edx
  WCHAR *UnicodeString; // r8
  ULONG v9; // r10d
  CHAR *v10; // r11
  _CPTABLEINFO *v11; // rcx
  int v12; // ebx
  unsigned __int16 v13; // dx
  signed __int32 v14[8]; // [rsp+0h] [rbp-78h] BYREF
  NTSTATUS v15; // [rsp+30h] [rbp-48h]
  ULONG v16; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN v17; // [rsp+90h] [rbp+18h]
  ULONG BytesInCustomCPString; // [rsp+98h] [rbp+20h] BYREF

  v17 = AllocateDestinationString;
  v16 = 0;
  RtlUnicodeToMultiByteSize(&v16, SourceString->Buffer, SourceString->Length);
  BytesInCustomCPString = v16 + 1;
  if ( v16 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Buffer = (void **)&DestinationString->Buffer;
  result = AllocateOrValidateCharStringBuffer(
             AllocateDestinationString,
             v16 + 1,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v15 = result;
  if ( result >= 0 )
  {
    if ( RtlpIsUtf8Process() )
    {
      v11 = (_CPTABLEINFO *)&Utf8TableInfo;
    }
    else
    {
      _InterlockedOr(v14, 0);
      v11 = &GlobalRtlNlsState;
    }
    v12 = RtlUnicodeToCustomCPN(v11, v10, v9, &BytesInCustomCPString, UnicodeString, BytesInUnicodeString);
    v15 = v12;
    if ( v12 >= 0 )
    {
      v13 = BytesInCustomCPString;
      *((_BYTE *)*p_Buffer + BytesInCustomCPString) = 0;
      DestinationString->Length = v13;
      v12 = 0;
      v15 = 0;
    }
    if ( v12 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(*p_Buffer);
        *p_Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
    }
    return v12;
  }
  return result;
}
