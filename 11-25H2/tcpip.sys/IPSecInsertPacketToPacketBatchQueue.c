/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecAddSendDatagramToTunnelPacketQueue
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecInitializePacketBatchQueue
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor
 *     IPSecReleaseLockSa
 *     IPSecUninitializePacketBatchQueue
 *     LwEnqueueEx
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 updated; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-20h] BYREF
  char v15; // [rsp+60h] [rbp+20h] BYREF

  updated = 0LL;
  memset(&v14, 0, sizeof(v14));
  v15 = 0;
  if ( *(_BYTE *)(a1 + 1056) )
  {
    IPSecAcquireLockSa(a1, &v14);
    if ( *(_BYTE *)(a1 + 1056) )
    {
      if ( *(_QWORD *)(a1 + 976) )
      {
        IPSecUninitializePacketBatchQueue(a1);
      }
      *(_BYTE *)(a1 + 1056) = 0;
    }
LABEL_11:
    IPSecReleaseLockSa(v11, &v14);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1052) )
  {
    updated = IPSecOptionalUpdateSaCpuSchedule(a1, &v15, a3);
    if ( !updated )
    {
      if ( v15 )
      {
        IPSecAcquireLockSa(a1, &v14);
        if ( *(_QWORD *)(a1 + 976) )
        {
          IPSecUninitializePacketBatchQueue(a1);
        }
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  if ( !*(_QWORD *)(a1 + 976) )
  {
    IPSecAcquireLockSa(a1, &v14);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      updated = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( updated )
      {
        IPSecReleaseLockSa(v12, &v14);
        goto LABEL_18;
      }
    }
    IPSecReleaseLockSa(v12, &v14);
  }
  LwEnqueueEx(**(_QWORD ****)(a1 + 976), a2, a5);
LABEL_18:
  if ( !a6 )
  {
    IPsecProcessAllBatchingQueuesForCurrentProcessor();
  }
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecInsertPacketToPacketBatchQueue", 5985LL);
  }
  return updated;
}
