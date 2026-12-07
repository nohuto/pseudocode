/*
 * XREFs of RtlCreateVirtualAccountSid
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha1Append
 *     SymCryptSha1Init
 *     SymCryptSha1Result
 */

NTSTATUS RtlCreateVirtualAccountSid(PCUNICODE_STRING Name, ULONG BaseSubAuthority, PSID Sid, PULONG SidLength)
{
  ULONG v8; // eax
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdi
  unsigned int v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-C8h] BYREF
  unsigned int v13[32]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-38h] BYREF
  int v15; // [rsp+B8h] [rbp-30h]
  int v16; // [rsp+BCh] [rbp-2Ch]
  int v17; // [rsp+C0h] [rbp-28h]

  v13[1] = 0;
  DestinationString = 0LL;
  memset_thunk_772440563353939046(v13, 0, 0x7CuLL);
  if ( !Name || !SidLength || BaseSubAuthority - 80 > 0x1F )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *SidLength;
  *SidLength = 32;
  if ( v8 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, Name, 1u);
  if ( result >= 0 )
  {
    SymCryptSha1Init((__int64)v13);
    Buffer = DestinationString.Buffer;
    SymCryptSha1Append(v13, (char *)DestinationString.Buffer, DestinationString.Length);
    SymCryptSha1Result(v13, &v14);
    if ( Buffer )
    {
      RtlpSysVolFree(Buffer);
    }
    *(_WORD *)Sid = 1537;
    *(_DWORD *)((char *)Sid + 2) = RtlpNtAuthority;
    *((_WORD *)Sid + 3) = 1280;
    v11 = v14;
    *((_DWORD *)Sid + 2) = BaseSubAuthority;
    *(_QWORD *)((char *)Sid + 12) = __PAIR64__(HIDWORD(v14), v11);
    *((_DWORD *)Sid + 5) = v15;
    *((_DWORD *)Sid + 6) = v16;
    *((_DWORD *)Sid + 7) = v17;
    return 0;
  }
  return result;
}
