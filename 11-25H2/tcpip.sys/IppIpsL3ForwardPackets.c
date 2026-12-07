/*
 * XREFs of IppIpsL3ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppIpsBatchL3ForwardNbls
 *     IppIpsL3ForwardNbl
 *     IppIpsPrepareNblForBatchL3Forward
 */

void __fastcall IppIpsL3ForwardPackets(__int64 a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 *v9; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v10;
  v10 = 0LL;
  do
  {
    v9 = a2;
    a2 = (__int64 *)*a2;
    *v9 = 0LL;
    if ( IppIpsPrepareNblForBatchL3Forward((__int64)v9, a3, a4) )
    {
      *v5 = (__int64)v9;
      v5 = v9;
      v4 = v10;
    }
    else
    {
      IppIpsBatchL3ForwardNbls(v4, a4);
      v4 = 0LL;
      v5 = &v10;
      v10 = 0LL;
      IppIpsL3ForwardNbl((__int64)v9, a3, a4);
    }
  }
  while ( a2 );
  IppIpsBatchL3ForwardNbls(v4, a4);
}
