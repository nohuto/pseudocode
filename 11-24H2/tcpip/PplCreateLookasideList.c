/*
 * XREFs of PplCreateLookasideList @ 0x140146088
 * Callers:
 *     InetAcquirePool @ 0x140145EA4 (InetAcquirePool.c)
 *     InetStartPoolModule @ 0x140145F50 (InetStartPoolModule.c)
 *     TcpStartInetModule @ 0x14014DCC0 (TcpStartInetModule.c)
 *     TcpStartTcbModule @ 0x14014FB40 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x140150510 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x140151770 (TcpStartSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140152B90 (TcpStartEndpointModule.c)
 *     TcpStartReassemblyModule @ 0x140154C90 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015BB98 (WfpCreatePerProcessorLookasideList.c)
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x14017A1E0 (IppStartRouteManager.c)
 *     IppStartControlPoolManager @ 0x14017B930 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x1401999D0 (FlMemStart.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x140146198 (PplpCreateLookasideListEx.c)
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
