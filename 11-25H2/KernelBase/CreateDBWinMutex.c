/*
 * XREFs of CreateDBWinMutex @ 0x1800672F0
 * Callers:
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GlobalAlloc @ 0x1800677C0 (GlobalAlloc.c)
 *     GlobalFree @ 0x180067A20 (GlobalFree.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE CreateDBWinMutex()
{
  HANDLE v0; // rbx
  ACL *v1; // rdi
  ACL *v2; // rsi
  ULONG v3; // r14d
  ULONG v4; // r14d
  ULONG v5; // r14d
  ACL *v6; // rax
  ULONG v7; // r14d
  ACL *v8; // rax
  int NamedObjectDirectory; // eax
  ULONG v10; // ecx
  void *SubAuthority3; // [rsp+30h] [rbp-D8h]
  PSID Sid; // [rsp+68h] [rbp-A0h] BYREF
  PSID v14; // [rsp+70h] [rbp-98h] BYREF
  PSID v15; // [rsp+78h] [rbp-90h] BYREF
  PSID v16; // [rsp+80h] [rbp-88h] BYREF
  void *v17; // [rsp+88h] [rbp-80h] BYREF
  HANDLE MutantHandle; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-10h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+100h] [rbp-8h] BYREF
  _SID_IDENTIFIER_AUTHORITY v24; // [rsp+108h] [rbp+0h] BYREF
  _SID_IDENTIFIER_AUTHORITY v25; // [rsp+110h] [rbp+8h] BYREF

  v0 = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v22 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v24.Value = 0;
  *(_DWORD *)v25.Value = 0;
  *(_WORD *)&v24.Value[4] = 256;
  v1 = 0LL;
  v2 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_WORD *)&v25.Value[4] = 4096;
  Sid = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &Sid) >= 0
    && RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v14) >= 0
    && RtlAllocateAndInitializeSid(&v24, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v15) >= 0
    && RtlAllocateAndInitializeSid(&v25, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &v16) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0 )
  {
    v3 = RtlLengthSid(v15);
    v4 = RtlLengthSid(v14) + v3;
    v5 = RtlLengthSid(Sid) + 32 + v4;
    v6 = (ACL *)GlobalAlloc(0, v5);
    v1 = v6;
    if ( v6 )
    {
      if ( RtlCreateAcl(v6, v5, 2u) >= 0
        && RtlAddAccessAllowedAce(v1, 2u, 0x120001u, v15) >= 0
        && RtlAddAccessAllowedAce(v1, 2u, 0x1F0001u, Sid) >= 0
        && RtlAddAccessAllowedAce(v1, 2u, 0x1F0001u, v14) >= 0
        && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v1, 0) >= 0 )
      {
        v7 = RtlLengthSid(v16) + 16;
        v8 = (ACL *)GlobalAlloc(0, v7);
        v2 = v8;
        if ( v8 )
        {
          if ( RtlCreateAcl(v8, v7, 2u) >= 0 )
          {
            LODWORD(SubAuthority3) = 1;
            if ( RtlAddMandatoryAce(v2, 2u, 0, (ULONG)v16, 0x11u, SubAuthority3) >= 0
              && RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v2, 0) >= 0 )
            {
              *(&ObjectAttributes.Length + 1) = 0;
              *(&ObjectAttributes.Attributes + 1) = 0;
              MutantHandle = 0LL;
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, L"DBWinMutex");
              v17 = 0LL;
              NamedObjectDirectory = BaseGetNamedObjectDirectory(&v17);
              if ( NamedObjectDirectory < 0 )
                goto LABEL_37;
              ObjectAttributes.RootDirectory = v17;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = 128;
              ObjectAttributes.SecurityQualityOfService = 0LL;
              if ( pfnAdjustObjectAttributesForPrivateNamespace )
                pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
              NamedObjectDirectory = NtCreateMutant(&MutantHandle, 0x2120001u, &ObjectAttributes, 0);
              if ( NamedObjectDirectory < 0 )
              {
LABEL_37:
                BaseSetLastNTError(NamedObjectDirectory);
              }
              else
              {
                if ( NamedObjectDirectory == 0x40000000 )
                  v10 = 183;
                else
                  v10 = 0;
                RtlSetLastWin32Error(v10);
                v0 = MutantHandle;
              }
            }
          }
        }
      }
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v14 )
    RtlFreeSid(v14);
  if ( v15 )
    RtlFreeSid(v15);
  if ( v16 )
    RtlFreeSid(v16);
  if ( v1 )
    GlobalFree(v1);
  if ( v2 )
    GlobalFree(v2);
  return v0;
}
