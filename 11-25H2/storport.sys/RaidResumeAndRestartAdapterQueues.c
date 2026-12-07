/*
 * XREFs of RaidResumeAndRestartAdapterQueues
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStartDevice
 *     RaidUnitCompleteResetRequest
 *     RaidUnitTestDeviceQueue
 *     RaUnitStartResetIo
 *     StorSendMFNDCommand
 * Callees:
 *     DbgLogRequest
 *     RaidAdapterRestartQueues
 *     StorResumeIoGateway
 */

__int64 __fastcall RaidResumeAndRestartAdapterQueues(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2 = StorResumeIoGateway(a1, 0, 0);
  v3 = v2;
  if ( (qword_140175460 & 0x200) != 0 )
  {
    DbgLogRequest(a1, 7, retaddr, v2, a1, *(unsigned int *)(a1 + 56), 0LL);
  }
  if ( !v3 )
  {
    RaidAdapterRestartQueues(a1, 0);
  }
  return v3;
}
