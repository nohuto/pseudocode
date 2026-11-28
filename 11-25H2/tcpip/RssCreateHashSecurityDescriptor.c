/*
 * XREFs of RssCreateHashSecurityDescriptor @ 0x14028A6D0
 * Callers:
 *     RssStartHashModule @ 0x14028A930 (RssStartHashModule.c)
 * Callees:
 *     RssDestroyHashSecurityDescriptor @ 0x14025F21C (RssDestroyHashSecurityDescriptor.c)
 */

__int64 RssCreateHashSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r12
  PSID Sid; // rbp
  PSID SeLocalSystemSid; // r14
  PSID SeNetworkServiceSid; // r15
  PSID SeNullSid; // rsi
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ACL *v10; // rax
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&RssHashSecurityDescriptor, 1u);
  if ( SecurityDescriptor >= 0 )
  {
    SeLocalServiceSid = SeExports->SeLocalServiceSid;
    Sid = SeExports->SeAliasAdminsSid;
    SeLocalSystemSid = SeExports->SeLocalSystemSid;
    SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
    SeNullSid = SeExports->SeNullSid;
    v6 = RtlLengthSid(SeLocalServiceSid);
    v7 = RtlLengthSid(SeNetworkServiceSid) + v6;
    v8 = RtlLengthSid(SeLocalSystemSid) + v7;
    v9 = RtlLengthSid(Sid) + 40 + v8;
    v12 = 1uLL;
    v10 = (ACL *)ExAllocatePool3(64LL, v9, 1735619410LL, &v12, 1);
    RssHashDacl = v10;
    if ( v10 )
    {
      SecurityDescriptor = RtlCreateAcl(v10, v9, 2u);
      if ( SecurityDescriptor >= 0 )
      {
        SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, Sid);
        if ( SecurityDescriptor >= 0 )
        {
          SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
          if ( SecurityDescriptor >= 0 )
          {
            SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
            if ( SecurityDescriptor >= 0 )
            {
              SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
              if ( SecurityDescriptor >= 0 )
              {
                RtlSetDaclSecurityDescriptor(&RssHashSecurityDescriptor, 1u, (PACL)RssHashDacl, 0);
                RtlSetOwnerSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0);
                SecurityDescriptor = RtlSetGroupSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0);
                if ( SecurityDescriptor >= 0 )
                  return (unsigned int)SecurityDescriptor;
              }
            }
          }
        }
      }
    }
    else
    {
      SecurityDescriptor = -1073741670;
    }
  }
  if ( RssHashDacl )
    RssDestroyHashSecurityDescriptor();
  return (unsigned int)SecurityDescriptor;
}
