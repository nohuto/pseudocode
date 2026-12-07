/*
 * XREFs of ?ndisDeliverBindCompleteEvent@@YAXPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 * Callers:
 *     _lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 */

void __fastcall ndisDeliverBindCompleteEvent(struct NDIS_BIND_PROTOCOL_DRIVER *a1)
{
  unsigned __int64 *v2; // rdi
  _NDIS_PROTOCOL_BLOCK *RunningDriver; // rbx
  __int64 v4; // r8
  __int64 v5; // r9

  v2 = qword_1401220F8 + 2;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  RunningDriver = a1->RunningDriver;
  if ( RunningDriver
    && (RunningDriver->MajorNdisVersion >= 6u || RunningDriver->PnPEventHandler)
    && ndisReferenceProtocol(RunningDriver, 0xCu) )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedCompareExchange(&RunningDriver->NotifyBindCompleteWorkItem.m_queued, 1, 0) )
    {
      LOBYTE(v4) = 12;
      ndisDereferenceProtocol(RunningDriver, 0LL, v4, v5);
    }
    else
    {
      ExQueueWorkItem(&RunningDriver->NotifyBindCompleteWorkItem.m_workitem, NormalWorkQueue);
    }
  }
  else
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
