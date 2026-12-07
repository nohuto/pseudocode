/*
 * XREFs of IppBatchDpcRecvWorker
 * Callers:
 *     IppBatchDpcWorker
 *     IppBatchRecvPacket
 * Callees:
 *     IppDereferenceSubInterface
 *     IppReceivePackets
 */

void __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 72);
  if ( *v1 )
  {
    IppReceivePackets(v1[2], *v1, 1, 0);
    IppDereferenceSubInterface((PVOID)v1[2]);
    *(_OWORD *)v1 = 0LL;
    *((_OWORD *)v1 + 1) = 0LL;
  }
}
