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

void __fastcall KeCheckAndApplyBamQosV1(__int64 a1)
{
  bool v2; // al
  __int64 v3; // r8
  int v4; // edi
  bool v5; // si
  int v6; // ebp
  __int64 v7; // r10
  unsigned int v8; // r8d
  unsigned int v9; // edx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett

  if ( KeHeteroSystemQos )
  {
    v2 = KeDisableInterrupts();
    v4 = *(_DWORD *)(a1 + 236) & 0x100;
    v5 = v2;
    v6 = *(_DWORD *)(a1 + 35460);
    v8 = PoSetProcessorQosV1(a1, *(unsigned __int8 *)(v3 + 516), *(unsigned int *)(v3 + 84), v7 == *(_QWORD *)(a1 + 24));
    if ( v8 <= 1 )
    {
      *(_DWORD *)(a1 + 236) &= ~0x100u;
    }
    else
    {
      *(_DWORD *)(a1 + 236) |= 0x100u;
    }
    v9 = *(_DWORD *)(a1 + 236);
    if ( (v4 != 0) != ((v9 >> 8) & 1) || (v9 & 0x100) != 0 && v8 != v6 )
    {
      KeUpdatePendingQosRequest(a1);
    }
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v12 = *SchedulerAssist;
        do
        {
          v13 = v12;
          LODWORD(v13) = v12 & 0xFFDFFFFF;
          v14 = v12;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
        }
        while ( v14 != v12 );
        if ( (v12 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v13, SchedulerAssist);
        }
      }
      _enable();
    }
  }
}
