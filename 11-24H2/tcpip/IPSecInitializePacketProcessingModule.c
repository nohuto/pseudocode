/*
 * XREFs of IPSecInitializePacketProcessingModule @ 0x140187720
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecShutdownPacketProcessingModule @ 0x140187A8C (IPSecShutdownPacketProcessingModule.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x14018830C (IPsecInitializePerProcPacketQueuesList.c)
 */

__int64 IPSecInitializePacketProcessingModule()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rbx

  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x18uLL, 0x64727049u, 0);
  gIPSecRecvBatchingCtxLookasideInit = 1;
  gRecvBatchStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1701990473LL);
  if ( gRecvBatchStackBlock )
    v1 = IPsecInitializePerProcPacketQueuesList();
  else
    v1 = WfpReportSysErrorAsNtStatus(v0, (int)"NetioAllocateAndInitializeStackBlock", -1073741801);
  v2 = v1;
  if ( v1 )
  {
    IPSecShutdownPacketProcessingModule();
    WfpReportErrorIPSec(v2, "IPSecInitializePacketProcessingModule", 554LL);
  }
  return v2;
}
