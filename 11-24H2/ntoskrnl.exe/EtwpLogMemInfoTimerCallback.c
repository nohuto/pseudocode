/*
 * XREFs of EtwpLogMemInfoTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogMemInfo
 *     EtwpLogMemNodeInfo
 *     EtwpQueuePerfMemInfoWorkItem
 *     MmQuerySystemMemoryInformation
 */

void EtwpLogMemInfoTimerCallback()
{
  _OWORD v0[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v0, 0, sizeof(v0));
  MmQuerySystemMemoryInformation(v0);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x80000) != 0 )
  {
    EtwpLogMemInfo(0LL, (__int64)v0);
    EtwpLogMemNodeInfo();
  }
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwpQueuePerfMemInfoWorkItem(*(struct _LIST_ENTRY **)&v0[0]);
  }
}
