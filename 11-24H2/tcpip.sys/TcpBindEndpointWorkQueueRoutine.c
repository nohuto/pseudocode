/*
 * XREFs of TcpBindEndpointWorkQueueRoutine
 * Callers:
 *     TcpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpBindEndpointRequestInspectComplete
 *     TcpRecentFailureTrace
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  PVOID *v3; // rbp
  char *v4; // r15
  __int64 v5; // rdi
  int v6; // eax
  int v7; // esi
  __int16 v8; // cx
  KIRQL v9; // di
  UCHAR v10; // al
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  char v14[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int128 v16; // [rsp+50h] [rbp-48h] BYREF

  do
  {
    v2 = P;
    v14[0] = 0;
    v3 = P;
    v15 = 0LL;
    P = (PVOID *)*P;
    v4 = (char *)v2[1];
    KeWaitForSingleObject(v4 + 256, Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v3 + 60)) )
    {
      v8 = *((_WORD *)v2 + 27);
      *((_DWORD *)v3 + 14) = *((_DWORD *)v2 + 18);
      *((_WORD *)v3 + 26) = 2;
      *((_WORD *)v3 + 27) = v8;
      *(PVOID *)((char *)v3 + 60) = 0LL;
      *((_BYTE *)v3 + 50) |= 1u;
    }
    v5 = *((_QWORD *)v4 + 10);
    v6 = AleInspectBindRequest(
           v5,
           (__int64)TcpBindEndpointRequestInspectComplete,
           (__int64)v3,
           (__int128 *)((char *)v3 + 52),
           &v15,
           v14);
    v7 = v6;
    if ( dword_140229424 )
    {
      v16 = 0LL;
      if ( (unk_1402339CC & 8) != 0 )
      {
        LODWORD(v13) = v6;
        LODWORD(v12) = v6 >= 0;
        LODWORD(v11) = 20;
        v16 = (unsigned __int64)v4;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v16,
          v4,
          v5,
          v11,
          v12,
          v13);
      }
    }
    if ( v7 < 0 )
    {
      v9 = KfRaiseIrql(2u);
      v10 = SOCKADDR_SIZE(*((_WORD *)v3 + 26));
      TcpRecentFailureTrace(v10, (char *)v3 + 52, 0, 0LL, *((_KPROCESS **)v4 + 5), v7, 0, 2u);
      KeLowerIrql(v9);
    }
    else if ( v7 == 259 )
    {
      continue;
    }
    TcpBindEndpointRequestInspectComplete(v3, v7, v14[0], (SOCKADDR_IN6_LH *)((char *)v3 + 52), v15);
  }
  while ( P );
}
