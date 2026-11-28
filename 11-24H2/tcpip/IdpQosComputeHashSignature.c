/*
 * XREFs of IdpQosComputeHashSignature @ 0x140282B10
 * Callers:
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x140283264 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x140116578 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1401180D4 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
