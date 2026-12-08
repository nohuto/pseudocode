/*
 * XREFs of KeApplyWobBamQos
 * Callers:
 *     IopProcessWorkItem
 *     PspUpdateContainerImpersonation
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeCheckAndApplyBamQos
 *     KiAcquireMultiplePrcbLocks
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadQosGroupingSummaries
 */

void __fastcall KeApplyWobBamQos(struct _KPRCB *a1, struct _KTHREAD *a2, _ETHREAD *a3)
{
  unsigned int v6; // ebx
  __int64 BamQosLevel; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  _KPRCBFLAG v10; // eax
  struct _KPRCB *v11; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // dl
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  unsigned __int64 v17; // rdi
  unsigned __int64 *v18; // r8
  int v19; // edx
  unsigned __int8 v20; // dl
  unsigned __int8 v21; // cl
  struct _KPRCB *CurrentPrcb; // rdi
  char v23; // bl
  int v24; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  struct _KPRCB **Prcbs; // r14
  __int64 v28; // r12
  struct _KPRCB *v29; // rcx
  struct _KPRCB *v30; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v31; // [rsp+28h] [rbp-38h] BYREF
  __int128 v32; // [rsp+30h] [rbp-30h]
  int v33; // [rsp+40h] [rbp-20h]
  __int16 v34; // [rsp+44h] [rbp-1Ch]
  char v35; // [rsp+46h] [rbp-1Ah]
  int v36; // [rsp+48h] [rbp-18h]
  __int16 v37; // [rsp+4Ch] [rbp-14h]
  char v38; // [rsp+4Eh] [rbp-12h]

  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a2->ThreadLock );
  }
  BamQosLevel = a3->Tcb.BamQosLevel;
  v8 = a2->BamQosLevel;
  v33 = -16645372;
  v34 = 5;
  v35 = 1;
  if ( (_DWORD)BamQosLevel == (_DWORD)v8 )
  {
    goto LABEL_8;
  }
  v20 = *((_BYTE *)&v33 + BamQosLevel);
  v21 = *((_BYTE *)&v33 + v8);
  if ( v20 <= v21 && v20 != 0xFF && v21 != 0xFF )
  {
    goto LABEL_8;
  }
  v32 = 0LL;
  CurrentPrcb = a1;
  if ( !a1 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v23 = (unsigned __int8)CurrentPrcb | 1;
  KiAcquireMultiplePrcbLocks(
    (__int64 *)CurrentPrcb->CoreControlBlock->Prcbs,
    CurrentPrcb->CoreControlBlock->ProcessorCount);
  a2->BamQosLevel = BamQosLevel;
  if ( !CurrentPrcb->NextThread )
  {
    v24 = *((_DWORD *)&a2->0 + 1) >> 1;
    v30 = CurrentPrcb;
    if ( (v24 & 1) == 0 )
    {
      Prcbs = &v30;
      ProcessorCount = 1;
LABEL_34:
      v28 = ProcessorCount;
      do
      {
        v29 = *Prcbs;
        (*Prcbs)->PriorityState[64].AllFields ^= (a2->BamQosLevel ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v29);
        ++Prcbs;
        --v28;
      }
      while ( v28 );
      goto LABEL_23;
    }
    CoreControlBlock = CurrentPrcb->CoreControlBlock;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    Prcbs = CoreControlBlock->Prcbs;
    if ( CoreControlBlock->ProcessorCount )
    {
      goto LABEL_34;
    }
  }
LABEL_23:
  v17 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
  v31 = v17;
  if ( (v23 & 1) != 0 )
  {
    v18 = (unsigned __int64 *)(*(_QWORD *)(v17 + 36440) + 8LL);
    v19 = **(unsigned __int8 **)(v17 + 36440);
    if ( !**(_BYTE **)(v17 + 36440) )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v18 = &v31;
    v19 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v18[--v19] + 48), 0LL);
  }
  while ( v19 );
LABEL_8:
  a2->ThreadLock = 0LL;
  _disable();
  v9 = a2->BamQosLevel;
  v10.PrcbFlags = (volatile int)a1->PrcbFlags;
  v36 = -16645372;
  v37 = 5;
  v38 = 1;
  if ( (_DWORD)v9 != LOBYTE(v10.PrcbFlags) )
  {
    v13 = *((_BYTE *)&v36 + v9);
    v14 = *((_BYTE *)&v36 + LOBYTE(v10.PrcbFlags));
    if ( v13 > v14 || v13 == 0xFF || v14 == 0xFF )
    {
      KeCheckAndApplyBamQos(a1, (__int64)a2);
    }
  }
  v11 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v11->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v15 = *SchedulerAssist;
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
    }
    while ( v16 != v15 );
    if ( (v15 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v11);
    }
  }
  _enable();
}
