/*
 * XREFs of TcpCreateEndpointSoSecurityDescriptor @ 0x1401525AC
 * Callers:
 *     TcpStartEndpointModule @ 0x140152970 (TcpStartEndpointModule.c)
 * Callees:
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1401527CC (TcpDestroyEndpointSoSecurityDescriptor.c)
 */

__int64 TcpCreateEndpointSoSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r15
  PSID Sid; // rsi
  PSID SeLocalSystemSid; // rbp
  PSID SeNetworkServiceSid; // r14
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *v9; // rax
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  TcpEndpointSoDacl = 0LL;
  v11 = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&TcpEndpointSoSecurityDescriptor, 1u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  Sid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  v5 = RtlLengthSid(SeLocalServiceSid);
  v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
  v7 = RtlLengthSid(SeLocalSystemSid) + v6;
  v11 = 1uLL;
  v8 = RtlLengthSid(Sid) + 40 + v7;
  v9 = (ACL *)ExAllocatePool3(64LL, v8, 1164993364LL, &v11, 1);
  TcpEndpointSoDacl = v9;
  if ( !v9 )
  {
    SecurityDescriptor = -1073741670;
LABEL_10:
    TcpDestroyEndpointSoSecurityDescriptor();
    return (unsigned int)SecurityDescriptor;
  }
  SecurityDescriptor = RtlCreateAcl(v9, v8, 2u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, Sid);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SecurityDescriptor = RtlAddAccessAllowedAceEx(TcpEndpointSoDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  SecurityDescriptor = RtlSetDaclSecurityDescriptor(&TcpEndpointSoSecurityDescriptor, 1u, TcpEndpointSoDacl, 0);
  if ( SecurityDescriptor < 0 )
    goto LABEL_10;
  return (unsigned int)SecurityDescriptor;
}
