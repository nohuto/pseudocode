/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x140080150
 * Callers:
 *     TcpIoControlEndpoint @ 0x14008BEB0 (TcpIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpRecentFailureTrace @ 0x1400EB040 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpBindEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  PVOID *v3; // rbp
  _QWORD *v4; // r15
  __int64 v5; // rdi
  __int64 result; // rax
  int v7; // esi
  __int16 v8; // cx
  KIRQL v9; // di
  UCHAR v10; // al
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  _BYTE v14[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF

  do
  {
    v2 = P;
    v14[0] = 0;
    v3 = P;
    v15 = 0LL;
    P = (PVOID *)*P;
    v4 = v2[1];
    KeWaitForSingleObject(v4 + 32, Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v3 + 60)) )
    {
      v8 = *((_WORD *)v2 + 27);
      *((_DWORD *)v3 + 14) = *((_DWORD *)v2 + 18);
      *((_WORD *)v3 + 26) = 2;
      *((_WORD *)v3 + 27) = v8;
      *(PVOID *)((char *)v3 + 60) = 0LL;
      *((_BYTE *)v3 + 50) |= 1u;
    }
    v5 = v4[10];
    result = AleInspectBindRequest(
               v5,
               (unsigned int)TcpBindEndpointRequestInspectComplete,
               (_DWORD)v3,
               (int)v3 + 52,
               (__int64)&v15,
               (__int64)v14);
    v7 = result;
    if ( dword_140229424 )
    {
      v16 = 0LL;
      if ( (byte_1402338AC & 8) != 0 )
      {
        LODWORD(v13) = result;
        LODWORD(v12) = (int)result >= 0;
        LODWORD(v11) = 20;
        v16 = (unsigned __int64)v4;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&INET_INSPECT,
                   (__int64)&v16,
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
      TcpRecentFailureTrace(v10, (char *)v3 + 52, 0LL, 0LL, v4[5], v7, 0, 2);
      KeLowerIrql(v9);
    }
    else if ( v7 == 259 )
    {
      continue;
    }
    result = TcpBindEndpointRequestInspectComplete(v3, v15);
  }
  while ( P );
  return result;
}
