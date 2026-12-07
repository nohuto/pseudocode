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

void __fastcall KeApplyWobBamQos(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r14d
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 *v10; // r14
  __int64 v11; // r15
  __int64 v12; // rcx
  struct _KPRCB *v13; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct _KPRCB *v18; // [rsp+38h] [rbp-18h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF
  int v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v22; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( *(_QWORD *)(a2 + 64) );
  }
  v6 = *(unsigned __int8 *)(a3 + 516);
  if ( KiWobQosResponseRequired(v6, *(unsigned __int8 *)(a2 + 516)) )
  {
    v19 = 0LL;
    CurrentPrcb = (struct _KPRCB *)a1;
    if ( !a1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, (unsigned __int64 *)&v17);
    *(_BYTE *)(a2 + 516) = v6;
    if ( !CurrentPrcb->NextThread )
    {
      v9 = *(_DWORD *)(a2 + 120);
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
          *(_BYTE *)(*(_QWORD *)(*v10 + 56) + 64LL) ^= (*(_BYTE *)(a2 + 516) ^ *(_BYTE *)(*(_QWORD *)(*v10 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v12);
          ++v10;
          --v11;
        }
        while ( v11 );
      }
    }
    KiReleaseThreadStateLock(v8, (__int64)CurrentPrcb, &v17, 0LL, (volatile signed __int64 **)&v19);
  }
  *(_QWORD *)(a2 + 64) = 0LL;
  _disable();
  if ( KiWobQosResponseRequired(*(unsigned __int8 *)(a2 + 516), (unsigned __int8)*(_DWORD *)(a1 + 236)) )
  {
    if ( (KiVelocityFlags & 0x20000000) != 0 )
    {
      KeCheckAndApplyBamQosV1(a1, 0LL, a2);
    }
    else
    {
      KeCheckAndApplyBamQos(a1, a2);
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
