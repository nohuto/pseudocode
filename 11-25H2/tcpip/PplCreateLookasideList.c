/*
 * XREFs of PplCreateLookasideList @ 0x140146218
 * Callers:
 *     InetAcquirePool @ 0x140146034 (InetAcquirePool.c)
 *     InetStartPoolModule @ 0x1401460E0 (InetStartPoolModule.c)
 *     TcpStartInetModule @ 0x14014DE50 (TcpStartInetModule.c)
 *     TcpStartTcbModule @ 0x14014FA90 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1401502F0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x140151550 (TcpStartSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140152970 (TcpStartEndpointModule.c)
 *     TcpStartReassemblyModule @ 0x140154A70 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015B978 (WfpCreatePerProcessorLookasideList.c)
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x140179FD0 (IppStartRouteManager.c)
 *     IppStartControlPoolManager @ 0x14017B720 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x140199820 (FlMemStart.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x140146328 (PplpCreateLookasideListEx.c)
 */

__int64 __fastcall PplCreateLookasideList(
        int a1,
        int a2,
        __int64 a3,
        POOL_TYPE a4,
        ULONG a5,
        SIZE_T a6,
        ULONG a7,
        __int16 a8,
        ULONG a9)
{
  ULONG MaximumProcessorCount; // eax
  int v13; // r9d

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  return PplpCreateLookasideListEx(MaximumProcessorCount, a1, a2, v13, a4, a5, a6, a7, a8, a9);
}
