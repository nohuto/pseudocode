/*
 * XREFs of RtlConvertSidToUnicodeString
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AdtpBuildSidListString
 *     CmpGetVirtualizationID
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     LocalConvertSidToStringSidW
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDqOpenUserObjectRegKey
 *     PspReadUserQuotaLimits
 *     RtlFormatCurrentUserKeyPath
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     __security_check_cookie
 *     RtlCopyUnicodeString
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
  unsigned int v9; // ebx
  NTSTATUS v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  BOOLEAN v13; // al
  __int64 v14; // [rsp+20h] [rbp-258h] BYREF
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-250h] BYREF
  wchar_t Dst; // [rsp+40h] [rbp-238h] BYREF
  char v17[4]; // [rsp+48h] [rbp-230h] BYREF
  char v18[496]; // [rsp+4Ch] [rbp-22Ch] BYREF
  _BYTE v19[2]; // [rsp+23Ch] [rbp-3Ch] BYREF
  _BYTE v20[2]; // [rsp+23Eh] [rbp-3Ah] BYREF

  SourceString = 0LL;
  if ( RtlValidSid(Sid) != 1 || *(_BYTE *)Sid != 1 )
  {
    return STATUS_INVALID_SID;
  }
  wcscpy_s(&Dst, 0x100uLL, L"S-1-");
  v6 = v17;
  if ( *((_BYTE *)Sid + 2) || *((_BYTE *)Sid + 3) )
  {
    wcscat_s(&Dst, 0x100uLL, L"0x");
    v6 = v18;
    v11 = *((unsigned __int8 *)Sid + 5);
    HIDWORD(v14) = *((unsigned __int8 *)Sid + 3) + (*((unsigned __int8 *)Sid + 2) << 8);
    LODWORD(v14) = *((unsigned __int8 *)Sid + 7)
                 + (*((unsigned __int8 *)Sid + 6) << 8)
                 + (v11 << 16)
                 + (*((unsigned __int8 *)Sid + 4) << 24);
    result = RtlLargeIntegerToUnicode((unsigned __int64 *)&v14, v12, 250, v18, v14);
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
               v17);
  }
  if ( result >= 0 )
  {
    for ( i = 0; i < *((_BYTE *)Sid + 1); ++i )
    {
      for ( ; v6 < v19; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      *(_WORD *)v6 = 45;
      v6 += 2;
      result = RtlIntegerToUnicode(*((_DWORD *)Sid + i + 2), 0xAu, 256 - (unsigned int)((v6 - (char *)&Dst) >> 1), v6);
      if ( result < 0 )
      {
        return result;
      }
    }
    if ( AllocateDestinationString )
    {
      v13 = RtlCreateUnicodeString(UnicodeString, &Dst);
      v10 = 0;
      if ( !v13 )
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      for ( ; v6 < v20; v6 += 2 )
      {
        if ( !*(_WORD *)v6 )
        {
          break;
        }
      }
      v9 = 2 * ((v6 - (char *)&Dst) >> 1);
      if ( v9 >= UnicodeString->MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        SourceString.Length = v9;
        SourceString.Buffer = &Dst;
        SourceString.MaximumLength = v9 + 2;
        RtlCopyUnicodeString(UnicodeString, &SourceString);
        return 0;
      }
    }
    return v10;
  }
  return result;
}
