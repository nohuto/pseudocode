/*
 * XREFs of KeCheckAndApplyBamQosV1
 * Callers:
 *     KeApplyWobBamQos
 *     KeCheckAndApplyBamQosOnCtxSwap
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiCheckForPendingQosUpdate
 *     KiQuantumEnd
 * Callees:
 *     KeDisableInterrupts
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     PoSetProcessorQosV1
 */

void __fastcall KeCheckAndApplyBamQosV1(struct _KPRCB *a1, __int64 a2)
{
  bool v3; // al
  __int64 v4; // r8
  unsigned int v5; // edi
  bool v6; // si
  unsigned int LastQosAction; // ebp
  _KTHREAD *v8; // r10
  unsigned int v9; // r8d
  _KPRCBFLAG v10; // edx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett

  if ( KeHeteroSystemQos )
  {
    v3 = KeDisableInterrupts();
    v5 = a1->PrcbFlagsReserved & 0x100;
    v6 = v3;
    LastQosAction = a1->PowerState.LastQosAction;
    v9 = PoSetProcessorQosV1(a1, *(unsigned __int8 *)(v4 + 516), *(unsigned int *)(v4 + 84), v8 == a1->IdleThread);
    if ( v9 <= 1 )
    {
      a1->PrcbFlagsReserved &= ~0x100u;
    }
    else
    {
      a1->PrcbFlagsReserved |= 0x100u;
    }
    v10.PrcbFlags = (volatile int)a1->PrcbFlags;
    if ( (v5 != 0) != (((unsigned int)v10.PrcbFlags >> 8) & 1) || (v10.PrcbFlags & 0x100) != 0 && v9 != LastQosAction )
    {
      KeUpdatePendingQosRequest(a1);
    }
    if ( v6 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v14 != v13 );
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
}
