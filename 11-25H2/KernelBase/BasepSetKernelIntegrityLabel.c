/*
 * XREFs of BasepSetKernelIntegrityLabel @ 0x1800F9674
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018E3C8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepSetKernelIntegrityLabel(HANDLE SourceHandle)
{
  NTSTATUS result; // eax
  NTSTATUS v2; // ebx
  void *HandleAttributes; // [rsp+28h] [rbp-D8h]
  HANDLE TargetHandle; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v7; // [rsp+90h] [rbp-70h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-68h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-60h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  v7 = 0LL;
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  TargetHandle = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  result = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0xF000Fu,
             0,
             0);
  if ( result >= 0 )
  {
    v2 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v2 >= 0 )
    {
      v2 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v2 >= 0 )
      {
        v2 = RtlCreateAcl(&Acl, 0x58u, 2u);
        if ( v2 >= 0 )
        {
          LODWORD(HandleAttributes) = 1;
          v2 = RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, HandleAttributes);
          if ( v2 >= 0 )
          {
            v2 = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
            if ( v2 >= 0 )
              v2 = NtSetSecurityObject(TargetHandle, 0x10u, SecurityDescriptor);
          }
        }
      }
    }
    NtClose(TargetHandle);
    if ( Sid )
      RtlFreeSid(Sid);
    return v2;
  }
  return result;
}
