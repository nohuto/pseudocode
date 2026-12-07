/*
 * XREFs of KiCheckForPendingQosUpdate
 * Callers:
 *     KiUpdateRunTime
 * Callees:
 *     KeDisableInterrupts
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     PoSetProcessorQos
 */

void __fastcall KiCheckForPendingQosUpdate(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  _KPRCBFLAG v2; // eax
  bool v3; // al
  __int64 v4; // r8
  int v5; // edx
  bool v6; // si
  int v7; // edi
  char v8; // al
  _KPRCBFLAG v9; // ecx
  unsigned int v10; // ecx
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  bool v15; // al
  int v16; // r9d
  _KPRCBFLAG v17; // r8d
  bool v18; // di
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v20; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  v2.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
  if ( (v2.PrcbFlags & 0x100) != 0 )
  {
    v15 = KeDisableInterrupts();
    v17.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
    v18 = v15;
    if ( v16 == LOBYTE(v17.PrcbFlags) )
    {
      CurrentPrcb->PrcbFlagsReserved = v17.PrcbFlags & 0xFFFFFEFF;
    }
    else if ( (unsigned __int8)PoSetProcessorQos((__int64)CurrentPrcb, v16) )
    {
      CurrentPrcb->PrcbFlagsReserved &= ~0x100u;
    }
    if ( (CurrentPrcb->PrcbFlagsReserved & 0x100) == 0 )
    {
      KeUpdatePendingQosRequest((__int64)CurrentPrcb);
    }
    if ( v18 )
    {
      v11 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v11->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v20 = v13;
          v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v20 != v13 );
        goto LABEL_27;
      }
LABEL_21:
      _enable();
    }
  }
  else if ( KeHeteroSystemQos && *(unsigned __int8 *)(a1 + 516) != LOBYTE(v2.PrcbFlags) )
  {
    v3 = KeDisableInterrupts();
    v5 = *(unsigned __int8 *)(v4 + 516);
    v6 = v3;
    if ( v5 != (unsigned __int8)CurrentPrcb->PrcbFlags.PrcbFlags )
    {
      v7 = CurrentPrcb->PrcbFlagsReserved & 0x100;
      v8 = PoSetProcessorQos((__int64)CurrentPrcb, v5);
      v9.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
      if ( v8 )
      {
        v10 = v9.PrcbFlags & 0xFFFFFEFF;
      }
      else
      {
        v10 = v9.PrcbFlags | 0x100;
      }
      CurrentPrcb->PrcbFlagsReserved = v10;
      if ( (v7 != 0) != ((v10 >> 8) & 1) )
      {
        KeUpdatePendingQosRequest((__int64)CurrentPrcb);
      }
    }
    if ( v6 )
    {
      v11 = KeGetCurrentPrcb();
      v12 = (signed __int32 *)v11->SchedulerAssist;
      if ( v12 )
      {
        _m_prefetchw(v12);
        v13 = *v12;
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange(v12, v13 & 0xFFDFFFFF, v13);
        }
        while ( v14 != v13 );
LABEL_27:
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v11);
        }
        goto LABEL_21;
      }
      goto LABEL_21;
    }
  }
}
