/*
 * XREFs of RtlCreateServiceSid
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha1Append
 *     SymCryptSha1Init
 *     SymCryptSha1Result
 */

NTSTATUS RtlCreateServiceSid(PCUNICODE_STRING ServiceName, PSID ServiceSid, PULONG ServiceSidLength)
{
  ULONG v6; // eax
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdi
  unsigned int v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-C8h] BYREF
  unsigned int v11[32]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-38h] BYREF
  int v13; // [rsp+B8h] [rbp-30h]
  int v14; // [rsp+BCh] [rbp-2Ch]
  int v15; // [rsp+C0h] [rbp-28h]

  v11[1] = 0;
  DestinationString = 0LL;
  memset_thunk_772440563353939046(v11, 0, 0x7CuLL);
  if ( !ServiceName || !ServiceSidLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *ServiceSidLength;
  *ServiceSidLength = 32;
  if ( v6 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, ServiceName, 1u);
  if ( result >= 0 )
  {
    SymCryptSha1Init((__int64)v11);
    Buffer = DestinationString.Buffer;
    SymCryptSha1Append(v11, (char *)DestinationString.Buffer, DestinationString.Length);
    SymCryptSha1Result(v11, &v12);
    if ( Buffer )
    {
      RtlpSysVolFree(Buffer);
    }
    *(_WORD *)ServiceSid = 1537;
    *(_DWORD *)((char *)ServiceSid + 2) = RtlpNtAuthority;
    *((_WORD *)ServiceSid + 3) = 1280;
    v9 = v12;
    *((_DWORD *)ServiceSid + 2) = 80;
    *(_QWORD *)((char *)ServiceSid + 12) = __PAIR64__(HIDWORD(v12), v9);
    *((_DWORD *)ServiceSid + 5) = v13;
    *((_DWORD *)ServiceSid + 6) = v14;
    *((_DWORD *)ServiceSid + 7) = v15;
    return 0;
  }
  return result;
}
