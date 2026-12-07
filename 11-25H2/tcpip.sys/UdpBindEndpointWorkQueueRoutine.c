/*
 * XREFs of UdpBindEndpointWorkQueueRoutine
 * Callers:
 *     UdpBindEndpoint
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     UdpBindEndpointRequestInspectComplete
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // r15
  int v6; // eax
  int v7; // esi
  __int16 v8; // cx
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+30h] [rbp-68h]
  __int64 v11; // [rsp+38h] [rbp-60h]
  char v12[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int128 v14; // [rsp+50h] [rbp-48h] BYREF

  do
  {
    v2 = a1;
    v12[0] = 0;
    v3 = (__int64)a1;
    v13 = 0LL;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 328), Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 60)) )
    {
      v8 = *((_WORD *)v2 + 27);
      *(_DWORD *)(v3 + 56) = *((_DWORD *)v2 + 18);
      *(_WORD *)(v3 + 52) = 2;
      *(_WORD *)(v3 + 54) = v8;
      *(_QWORD *)(v3 + 60) = 0LL;
      *(_BYTE *)(v3 + 50) |= 1u;
    }
    v5 = *(_QWORD *)(v4 + 72);
    v6 = AleInspectBindRequest(v5, (__int64)UdpBindEndpointRequestInspectComplete, v3, (__int128 *)(v3 + 52), &v13, v12);
    v7 = v6;
    if ( dword_140229424 )
    {
      v14 = 0LL;
      if ( (unk_1402338AC & 8) != 0 )
      {
        LODWORD(v11) = v6;
        LODWORD(v10) = v6 >= 0;
        LODWORD(v9) = 20;
        v14 = v4;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v14,
          v4,
          v5,
          v9,
          v10,
          v11);
      }
    }
    if ( v7 != 259 )
    {
      UdpBindEndpointRequestInspectComplete((_QWORD *)v3, v7, v12[0], (SOCKADDR_IN6_LH *)(v3 + 52), v13);
    }
  }
  while ( a1 );
}
