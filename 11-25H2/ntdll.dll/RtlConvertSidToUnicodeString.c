/*
 * XREFs of RtlConvertSidToUnicodeString
 * Callers:
 *     AVrfpAppendCurrentUserSid
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlFormatCurrentUserKeyPath
 *     RtlpGetTokenNamedObjectPath
 *     WerEscalationLazyInit
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlCreateUnicodeString
 *     RtlIntegerToUnicode
 *     RtlLargeIntegerToUnicode
 *     RtlValidSid
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS __stdcall RtlConvertSidToUnicodeString(
        PUNICODE_STRING UnicodeString,
        PSID Sid,
        BOOLEAN AllocateDestinationString)
{
  char *v6; // rbx
  NTSTATUS result; // eax
  unsigned __int8 i; // di
  unsigned int MaximumLength; // ecx
  unsigned int v10; // ebx
  wchar_t *Buffer; // rdi
  unsigned __int64 v12; // rbx
  size_t v13; // r8
  wchar_t *v14; // rcx
  NTSTATUS v15; // edx
  BOOLEAN v16; // al
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-248h] BYREF
  wchar_t Destination; // [rsp+30h] [rbp-238h] BYREF
  char v21[4]; // [rsp+38h] [rbp-230h] BYREF
  char v22[496]; // [rsp+3Ch] [rbp-22Ch] BYREF
  _BYTE v23[2]; // [rsp+22Ch] [rbp-3Ch] BYREF
  _BYTE v24[2]; // [rsp+22Eh] [rbp-3Ah] BYREF

  if ( RtlValidSid(Sid) != 1 || *(_BYTE *)Sid != 1 )
  {
    return STATUS_INVALID_SID;
  }
  wcscpy_s(&Destination, 0x100uLL, L"S-1-");
  v6 = v21;
  if ( *((_BYTE *)Sid + 2) || *((_BYTE *)Sid + 3) )
  {
    wcscat_s(&Destination, 0x100uLL, L"0x");
    v6 = v22;
    v17 = *((unsigned __int8 *)Sid + 5);
    HIDWORD(v19) = *((unsigned __int8 *)Sid + 3) + (*((unsigned __int8 *)Sid + 2) << 8);
    LODWORD(v19) = *((unsigned __int8 *)Sid + 7)
                 + (*((unsigned __int8 *)Sid + 6) << 8)
                 + (v17 << 16)
                 + (*((unsigned __int8 *)Sid + 4) << 24);
    result = RtlLargeIntegerToUnicode((unsigned __int64 *)&v19, v18, 250, v22, v19);
  }
  else
  {
    result = RtlIntegerToUnicode(
               *((unsigned __int8 *)Sid + 7)
             + (*((unsigned __int8 *)Sid + 6) << 8)
             + (*((unsigned __int8 *)Sid + 5) << 16)
             + (*((unsigned __int8 *)Sid + 4) << 24),
               0xAu,
               252,
               v21);
  }
  if ( result >= 0 )
  {
    for ( i = 0; i < *((_BYTE *)Sid + 1); ++i )
    {
      for ( ; v6 < v23; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      *(_WORD *)v6 = 45;
      v6 += 2;
      result = RtlIntegerToUnicode(
                 *((_DWORD *)Sid + i + 2),
                 0xAu,
                 256 - (unsigned int)((v6 - (char *)&Destination) >> 1),
                 v6);
      if ( result < 0 )
      {
        return result;
      }
    }
    if ( AllocateDestinationString )
    {
      v16 = RtlCreateUnicodeString(UnicodeString, &Destination);
      v15 = 0;
      if ( !v16 )
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      for ( ; v6 < v24; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      MaximumLength = UnicodeString->MaximumLength;
      v10 = 2 * ((v6 - (char *)&Destination) >> 1);
      if ( v10 >= MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        Buffer = UnicodeString->Buffer;
        if ( (unsigned __int16)v10 <= (unsigned __int16)MaximumLength )
        {
          MaximumLength = (unsigned __int16)v10;
        }
        v12 = MaximumLength;
        v13 = MaximumLength;
        v14 = UnicodeString->Buffer;
        UnicodeString->Length = v12;
        memmove(v14, &Destination, v13);
        v15 = 0;
        if ( (unsigned __int64)UnicodeString->Length + 2 <= UnicodeString->MaximumLength )
        {
          Buffer[v12 >> 1] = 0;
        }
      }
    }
    return v15;
  }
  return result;
}
