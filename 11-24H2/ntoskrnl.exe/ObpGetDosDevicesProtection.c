/*
 * XREFs of ObpGetDosDevicesProtection
 * Callers:
 *     ObpCreateDosDevicesDirectory
 * Callees:
 *     ExAllocatePool2
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetAce
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 */

__int64 __fastcall ObpGetDosDevicesProtection(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  ULONG v2; // ebx
  ULONG v3; // ebx
  ULONG v4; // esi
  ULONG v5; // esi
  ACL *v6; // rax
  ACL *v7; // rbx
  ULONG v8; // edx
  ULONG v9; // ebx
  ULONG v10; // esi
  ACL *Pool2; // rax
  PVOID Ace; // [rsp+48h] [rbp+10h] BYREF

  Ace = 0LL;
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( (ObpProtectionMode & 1) == 0 )
  {
    v9 = RtlLengthSid(SeWorldSid);
    v10 = RtlLengthSid(SeLocalSystemSid) + 44 + 2 * v9;
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'lcaD');
    v7 = Pool2;
    if ( Pool2 )
    {
      RtlCreateAcl(Pool2, v10, 2u);
      RtlpAddKnownAce(v7, 2u, 0, -536870912, (unsigned __int8 *)SeWorldSid, 0);
      RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeLocalSystemSid, 0);
      RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeWorldSid, 0);
      v8 = 2;
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  v2 = RtlLengthSid(SeLocalSystemSid);
  v3 = RtlLengthSid(SeWorldSid) + v2;
  v4 = RtlLengthSid(SeCreatorOwnerSid) + 80 + 2 * v3;
  v5 = RtlLengthSid(SeAliasAdminsSid) + v4;
  v6 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'lcaD');
  v7 = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  RtlCreateAcl(v6, v5, 2u);
  RtlpAddKnownAce(v7, 2u, 0, -1610612736, (unsigned __int8 *)SeWorldSid, 0);
  RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeLocalSystemSid, 0);
  RtlpAddKnownAce(v7, 2u, 0, 0x20000000, (unsigned __int8 *)SeWorldSid, 0);
  RtlGetAce(v7, 2u, &Ace);
  *((_BYTE *)Ace + 1) |= 0xBu;
  RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeAliasAdminsSid, 0);
  RtlGetAce(v7, 3u, &Ace);
  *((_BYTE *)Ace + 1) |= 0xBu;
  RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeLocalSystemSid, 0);
  RtlGetAce(v7, 4u, &Ace);
  *((_BYTE *)Ace + 1) |= 0xBu;
  RtlpAddKnownAce(v7, 2u, 0, 0x10000000, (unsigned __int8 *)SeCreatorOwnerSid, 0);
  v8 = 5;
LABEL_7:
  RtlGetAce(v7, v8, &Ace);
  *((_BYTE *)Ace + 1) |= 0xBu;
  RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v7, 0);
  return 0LL;
}
