/*
 * XREFs of ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 * Callers:
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 *     ndisQueuedMiniportDpcWorkItem
 * Callees:
 *     <none>
 */

void ndisQueuePeriodicReceivesTimer(void)
{
  LARGE_INTEGER v0; // rdx
  _KDPC *v1; // r8

  if ( !_InterlockedExchange((volatile __int32 *)qword_1401234F8 + KeGetPcr()->Prcb.Number, 1) )
  {
    v0.QuadPart = -1LL;
    v1 = (_KDPC *)((char *)qword_1401234F0 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
    if ( DueTime.QuadPart )
    {
      v0 = DueTime;
    }
    KeSetTimer((PKTIMER)qword_1401234F0 + 2 * (unsigned __int64)KeGetPcr()->Prcb.Number, v0, v1);
  }
}
