/*
 * XREFs of FlpFlsInterceptReceivePackets
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     FlpIndicatePacketsToClients
 *     FlpInitializeFlsIndicationContext
 *     memset
 *     NetioRetreatNetBuffer
 */

void __fastcall FlpFlsInterceptReceivePackets(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int16 a4,
        char a5,
        char a6,
        int a7)
{
  __int64 v10; // rdi
  __int64 *v11; // rdi
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  PVOID v15[54]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v15, 0, 0x1ACuLL);
  v12 = 0LL;
  v10 = 0LL;
  v13 = &v12;
  while ( 1 )
  {
    v14 = v10;
    if ( !a2 )
    {
      break;
    }
    v11 = a2;
    if ( !a5 )
    {
      NetioRetreatNetBuffer((_NET_BUFFER *)a2[1], *(unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 1160LL), 0);
    }
    a2[14] = 0LL;
    a2 = (__int64 *)*a2;
    *v11 = 0LL;
    *v13 = (__int64)v11;
    v13 = v11;
    v10 = v14 + 1;
  }
  FlpInitializeFlsIndicationContext(a1, &v12, a4, 1, a5, a6, a7, (__int64)v15);
  LODWORD(v15[50]) = v10;
  FlpIndicatePacketsToClients((__int64)v15);
  if ( v15[4] != &v15[5] )
  {
    ExFreePoolWithTag(v15[4], 0);
  }
}
