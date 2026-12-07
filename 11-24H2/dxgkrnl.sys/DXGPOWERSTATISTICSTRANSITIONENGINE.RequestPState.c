/*
 * XREFs of ?RequestPState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 * Callers:
 *     ?CalculatePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 *     ?EnableStablePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?ForcePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXI@Z
 *     ?ForcePStateCeiling@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXI@Z
 *     ?ForcePStateFloor@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXI@Z
 *     ?ProcessFirstFrameTimer@DXGADAPTER@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DXGPOWERSTATISTICSTRANSITIONENGINE::RequestPState(DXGPOWERSTATISTICSTRANSITIONENGINE *this, __int32 a2)
{
  __int64 v4; // r9

  if ( a2 != *((_DWORD *)this + 15) && !*((_BYTE *)this + 89) )
  {
    v4 = *(_QWORD *)this;
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(520LL * *((unsigned int *)this + 2) + *(_QWORD *)(*(_QWORD *)this + 3272LL) + 512)
                         + 244LL),
      a2);
    if ( !(unsigned __int8)_InterlockedExchange((volatile __int32 *)(v4 + 4684), 1) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 24));
      *(_QWORD *)(v4 + 4488) = -1LL;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v4 + 4496), CriticalWorkQueue);
    }
    *((_DWORD *)this + 15) = a2;
  }
}
