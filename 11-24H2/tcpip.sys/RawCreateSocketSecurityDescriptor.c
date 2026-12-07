/*
 * XREFs of RawCreateSocketSecurityDescriptor
 * Callers:
 *     RawStartEndpointModule
 * Callees:
 *     <none>
 */

__int64 RawCreateSocketSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r15
  PSID SeAliasAdminsSid; // rsi
  PSID SeLocalSystemSid; // rbp
  PSID SeNetworkServiceSid; // r14
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  _ACL *v9; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  Dacl = 0LL;
  ExtendedParameters = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&unk_14022D7E0, 1u);
  if ( SecurityDescriptor >= 0 )
  {
    SeLocalServiceSid = SeExports->SeLocalServiceSid;
    SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
    SeLocalSystemSid = SeExports->SeLocalSystemSid;
    SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
    v5 = RtlLengthSid(SeLocalServiceSid);
    v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
    v7 = RtlLengthSid(SeLocalSystemSid) + v6;
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v8 = RtlLengthSid(SeAliasAdminsSid) + 40 + v7;
    v9 = (_ACL *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v8, 'ADaR', &ExtendedParameters, 1u);
    Dacl = v9;
    if ( !v9 )
    {
      SecurityDescriptor = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_11;
    }
    SecurityDescriptor = RtlCreateAcl(v9, v8, 2u);
    if ( SecurityDescriptor >= 0 )
    {
      SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeAliasAdminsSid);
      if ( SecurityDescriptor >= 0 )
      {
        SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
        if ( SecurityDescriptor >= 0 )
        {
          SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
          if ( SecurityDescriptor >= 0 )
          {
            SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
            if ( SecurityDescriptor >= 0 )
            {
              SecurityDescriptor = RtlSetDaclSecurityDescriptor(&unk_14022D7E0, 1u, Dacl, 0);
              if ( SecurityDescriptor >= 0 )
              {
                return (unsigned int)SecurityDescriptor;
              }
            }
          }
        }
      }
    }
  }
  v9 = Dacl;
LABEL_11:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)SecurityDescriptor;
}
