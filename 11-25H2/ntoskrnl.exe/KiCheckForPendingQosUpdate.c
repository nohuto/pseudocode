/*
 * XREFs of KiCheckForPendingQosUpdate
 * Callers:
 *     KiUpdateRunTime
 * Callees:
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeDisableInterrupts
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 */

void __fastcall KiCheckForPendingQosUpdate(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  _KPRCBFLAG v2; // eax
  bool v3; // di
  int v4; // r10d
  _KPRCBFLAG v5; // ecx
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  v2.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
  if ( (v2.PrcbFlags & 0x100) != 0 )
  {
    v3 = KeDisableInterrupts();
    if ( (KiVelocityFlags & 0x20000000) != 0 )
    {
      if ( (unsigned int)PoSetProcessorQosV1((__int64)CurrentPrcb, v4, 0LL, 2) > 1 )
      {
        goto LABEL_11;
      }
      CurrentPrcb->PrcbFlagsReserved &= ~0x100u;
    }
    else
    {
      v5.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
      if ( v4 == LOBYTE(v5.PrcbFlags) )
      {
        CurrentPrcb->PrcbFlagsReserved = v5.PrcbFlags & 0xFFFFFEFF;
      }
      else if ( (unsigned __int8)PoSetProcessorQos((__int64)CurrentPrcb, v4) )
      {
        CurrentPrcb->PrcbFlagsReserved &= ~0x100u;
      }
      if ( (CurrentPrcb->PrcbFlagsReserved & 0x100) != 0 )
      {
        goto LABEL_11;
      }
    }
    KeUpdatePendingQosRequest((__int64)CurrentPrcb);
LABEL_11:
    if ( v3 )
    {
      v6 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v8 = *SchedulerAssist;
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(SchedulerAssist, v8 & 0xFFDFFFFF, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v6);
        }
      }
      _enable();
    }
    return;
  }
  if ( *(unsigned __int8 *)(a1 + 516) != LOBYTE(v2.PrcbFlags) )
  {
    if ( (KiVelocityFlags & 0x20000000) != 0 )
    {
      KeCheckAndApplyBamQosV1((__int64)CurrentPrcb, 0LL, a1);
    }
    else
    {
      KeCheckAndApplyBamQos((__int64)CurrentPrcb, a1);
    }
  }
}
