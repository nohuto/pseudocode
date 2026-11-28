/*
 * XREFs of AlepComputeConnectionPolicyRecordSignature @ 0x14015A580
 * Callers:
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicy @ 0x14015A5EC (AlepGetCachedConnectionPolicy.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeConnectionPolicyRecordSignature(__int16 a1, unsigned __int8 *a2, __int16 a3)
{
  unsigned int v4; // edx
  unsigned int v5; // r10d
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a3;
  v8 = 0LL;
  v4 = 4;
  if ( a1 != 2 )
    v4 = 16;
  WfpUpdateHash(a2, v4, &v8);
  WfpUpdateHash((unsigned __int8 *)&v7, v5, &v8);
  return v8;
}
