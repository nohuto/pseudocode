/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x14007FF10
 * Callers:
 *     UdpIoControlEndpoint @ 0x14007EF80 (UdpIoControlEndpoint.c)
 *     UdpBindEndpoint @ 0x14007FE10 (UdpBindEndpoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // r15
  __int64 result; // rax
  int v7; // esi
  __int16 v8; // cx
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+30h] [rbp-68h]
  __int64 v11; // [rsp+38h] [rbp-60h]
  _BYTE v12[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF

  do
  {
    v2 = a1;
    v12[0] = 0;
    v3 = a1;
    v13 = 0LL;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 328), Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v3 + 60)) )
    {
      v8 = *((_WORD *)v2 + 27);
      *((_DWORD *)v3 + 14) = *((_DWORD *)v2 + 18);
      *((_WORD *)v3 + 26) = 2;
      *((_WORD *)v3 + 27) = v8;
      *(_QWORD *)((char *)v3 + 60) = 0LL;
      *((_BYTE *)v3 + 50) |= 1u;
    }
    v5 = *(_QWORD *)(v4 + 72);
    result = AleInspectBindRequest(
               v5,
               (unsigned int)UdpBindEndpointRequestInspectComplete,
               (_DWORD)v3,
               (int)v3 + 52,
               (__int64)&v13,
               (__int64)v12);
    v7 = result;
    if ( dword_140229424 )
    {
      v14 = 0LL;
      if ( (byte_1402338AC & 8) != 0 )
      {
        LODWORD(v11) = result;
        LODWORD(v10) = (int)result >= 0;
        LODWORD(v9) = 20;
        v14 = v4;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&INET_INSPECT,
                   (__int64)&v14,
                   v4,
                   v5,
                   v9,
                   v10,
                   v11);
      }
    }
    if ( v7 != 259 )
      result = UdpBindEndpointRequestInspectComplete(v3, v13);
  }
  while ( a1 );
  return result;
}
