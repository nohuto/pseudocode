/*
 * XREFs of WfpAleGetCapabilities @ 0x1400CB6C0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall WfpAleGetCapabilities(__int64 a1)
{
  int *v1; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebp
  PSID *v5; // r14
  const wchar_t *v6; // rax
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  int i; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-98h] BYREF
  _OWORD CapabilityGroupSid[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h]
  int v14; // [rsp+58h] [rbp-60h]
  _OWORD CapabilitySid[3]; // [rsp+60h] [rbp-58h] BYREF

  *(_BYTE *)(a1 + 152) = 0;
  v1 = *(int **)(a1 + 288);
  v3 = 0x7FFFLL;
  v4 = *v1;
  v5 = (PSID *)*((_QWORD *)v1 + 1);
  v13 = 0LL;
  v14 = 0;
  v6 = L"networkLoopback";
  memset(CapabilityGroupSid, 0, sizeof(CapabilityGroupSid));
  memset(CapabilitySid, 0, sizeof(CapabilitySid));
  UnicodeString = 0LL;
  while ( *v6 )
  {
    ++v6;
    if ( !--v3 )
      goto LABEL_6;
  }
  UnicodeString.Buffer = (PWCH)L"networkLoopback";
  UnicodeString.Length = 2 * (0x7FFF - v3);
  UnicodeString.MaximumLength = UnicodeString.Length + 2;
LABEL_6:
  v7 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
  v8 = 0;
  for ( i = v7; v8 < v4; v5 += 2 )
  {
    if ( RtlEqualSid(*v5, &unk_1401E3B90) == 1 )
    {
      *(_BYTE *)(a1 + 152) |= 1u;
    }
    else if ( RtlEqualSid(*v5, &unk_1401E3BA0) == 1 )
    {
      *(_BYTE *)(a1 + 152) |= 2u;
    }
    else if ( RtlEqualSid(*v5, &unk_1401E3BB0) == 1 )
    {
      *(_BYTE *)(a1 + 152) |= 4u;
    }
    else if ( i >= 0 && RtlEqualSid(*v5, CapabilitySid) == 1 )
    {
      *(_BYTE *)(a1 + 152) |= 8u;
    }
    LOBYTE(v7) = *(_BYTE *)(a1 + 152) & 0xF;
    if ( (_BYTE)v7 == 15 )
      break;
    ++v8;
  }
  return v7;
}
