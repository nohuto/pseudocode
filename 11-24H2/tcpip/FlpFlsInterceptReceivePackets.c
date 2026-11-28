/*
 * XREFs of FlpFlsInterceptReceivePackets @ 0x14012974C
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     FlpInitializeFlsIndicationContext @ 0x140129890 (FlpInitializeFlsIndicationContext.c)
 *     FlpIndicatePacketsToClients @ 0x1401299C0 (FlpIndicatePacketsToClients.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall FlpFlsInterceptReceivePackets(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        char a6,
        int a7)
{
  int v10; // r9d
  __int64 v11; // rdi
  __int64 *v12; // rdi
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  PVOID v16[54]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v16, 0, 0x1ACuLL);
  v13 = 0LL;
  v11 = 0LL;
  v14 = &v13;
  while ( 1 )
  {
    v15 = v11;
    if ( !a2 )
      break;
    v12 = a2;
    if ( !a5 )
      NetioRetreatNetBuffer((struct _NET_BUFFER *)a2[1], *(unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 1160LL), 0);
    a2[14] = 0LL;
    a2 = (__int64 *)*a2;
    *v12 = 0LL;
    *v14 = (__int64)v12;
    v14 = v12;
    v11 = v15 + 1;
  }
  LOBYTE(v10) = 1;
  FlpInitializeFlsIndicationContext(a1, (unsigned int)&v13, a4, v10, a5, a6, a7, (__int64)v16);
  LODWORD(v16[50]) = v11;
  FlpIndicatePacketsToClients(v16);
  if ( v16[4] != &v16[5] )
    ExFreePoolWithTag(v16[4], 0);
}
