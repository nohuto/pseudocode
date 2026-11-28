/*
 * XREFs of IppBatchDpcRecvWorker @ 0x14017FD80
 * Callers:
 *     IppBatchDpcWorker @ 0x14017FE80 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x14017FEAC (IppBatchRecvPacket.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 */

void __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppReceivePackets(*(_QWORD *)(v1 + 16), *(_QWORD **)v1, 1, 0);
    IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
}
