/*
 * XREFs of RaidCaptureLivedumpInternal
 * Callers:
 *     NvmeAdapterNvmeControllerKeepAliveWork
 *     NvmeAdapterNvmeControllerTransportErrorWork
 *     NvmeAdapterRemoveFabricControllerNamespaces
 *     NvmeAdapterStorMQControllerRemoveWorker
 *     NvmeControllerDetectCommandTimeout
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidCaptureLivedumpInternal(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp-18h]

  LODWORD(v4) = 8;
  return DbgkWerCaptureLiveKernelDump((__int64)L"Storport", 519LL, a1, a2, a3, 0LL, 0LL, 0LL, v4);
}
