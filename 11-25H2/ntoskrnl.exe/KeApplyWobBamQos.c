/*
 * XREFs of KeApplyWobBamQos
 * Callers:
 *     IopProcessWorkItem
 *     PspUpdateContainerImpersonation
 * Callees:
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiPrcbArrayForIsolationWidth
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadQosGroupingSummaries
 *     KiWobQosResponseRequired
 */

void __fastcall KeApplyWobBamQos(struct _KPRCB *a1, struct _KTHREAD *a2, __int64 a3)
{
  int v6; // r14d
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int64 v8; // rcx
  unsigned int v9; // edx
  _KPRCB **v10; // r14
  __int64 v11; // r15
  _KPRCB *v12; // rcx
  struct _KPRCB *v13; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct _KPRCB *v18; // [rsp+38h] [rbp-18h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF
  int v21; // [rsp+90h] [rbp+40h] BYREF
  _KPRCB **v22; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( a2->ThreadLock );
  }
  v6 = *(unsigned __int8 *)(a3 + 516);
  if ( KiWobQosResponseRequired(v6, a2->BamQosLevel) )
  {
    v19 = 0LL;
    CurrentPrcb = a1;
    if ( !a1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, (unsigned __int64 *)&v17);
    a2->BamQosLevel = v6;
    if ( !CurrentPrcb->NextThread )
    {
      v9 = *(&a2->MiscFlags + 1);
      v22 = 0LL;
      v20 = 0;
      v18 = CurrentPrcb;
      KiPrcbArrayForIsolationWidth((__int64)&v18, (v9 >> 1) & 1, &v22, &v20);
      if ( v20 )
      {
        v10 = v22;
        v11 = v20;
        do
        {
          v12 = *v10;
          (*v10)->PriorityState[64].AllFields ^= (a2->BamQosLevel ^ (*v10)->PriorityState[64].AllFields) & 7;
          KiUpdateThreadQosGroupingSummaries(v12);
          ++v10;
          --v11;
        }
        while ( v11 );
      }
    }
    KiReleaseThreadStateLock(v8, (__int64)CurrentPrcb, &v17, 0LL, (volatile signed __int64 **)&v19);
  }
  a2->ThreadLock = 0LL;
  _disable();
  if ( KiWobQosResponseRequired(a2->BamQosLevel, (unsigned __int8)a1->PrcbFlags.PrcbFlags) )
  {
    if ( (KiVelocityFlags & 0x20000000) != 0 )
    {
      KeCheckAndApplyBamQosV1(a1, 0LL);
    }
    else
    {
      KeCheckAndApplyBamQos(a1, (__int64)a2);
    }
  }
  v13 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v13->SchedulerAssist;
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
      KiRemoveSystemWorkPriorityKick((__int64)v13);
    }
  }
  _enable();
}
