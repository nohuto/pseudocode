/*
 * XREFs of PnprQuiesceProcessorDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalGetProcessorIdByNtNumber
 *     KeDisableInterrupts
 *     KeGetProcessorNumberFromIndex
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreProcessorSpecificFeatures
 *     KeResumeClockTimerSafe
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveProcessorSpecificFeatures
 *     KeSuspendClockTimerSafe
 *     KiRemoveSystemWorkPriorityKick
 *     PnprGetStackLimits
 *     PnprMirrorMarkedPages
 */

void __fastcall PnprQuiesceProcessorDpc(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG v4; // r14d
  int v5; // edi
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  struct _KPRCB *v18; // rcx
  signed __int32 *v19; // r8
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-60h] BYREF
  int v23; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  __int64 v25; // [rsp+30h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v27; // [rsp+48h] [rbp-38h]
  __int128 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+68h] [rbp-18h]

  ProcNumber = 0;
  v4 = (unsigned int)SystemArgument2;
  v23 = 0;
  v5 = (int)SystemArgument1;
  v25 = 0LL;
  v24 = 0LL;
  v29 = 0LL;
  v6 = 1;
  v7 = PnprContext;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  *DeferredContext = 1;
  _InterlockedAdd((volatile signed __int32 *)(v7 + 184), 1u);
  while ( *(_DWORD *)(PnprContext + 184) < (int)SystemArgument1 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    v6 = KeDisableInterrupts();
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 192), 1u);
    while ( *(_DWORD *)(PnprContext + 192) < v5 )
    {
      _mm_pause();
    }
  }
  if ( KeGetProcessorNumberFromIndex(v4, &ProcNumber) < 0 )
  {
    goto LABEL_63;
  }
  v8 = *(_QWORD *)(**(_QWORD **)(PnprContext + 16) + 8LL * ProcNumber.Group);
  if ( !_bittest64(&v8, ProcNumber.Number) )
  {
    goto LABEL_31;
  }
  while ( *(int *)(PnprContext + 200) < 1 )
  {
    _mm_pause();
  }
  KeSuspendClockTimerSafe();
  KeSaveIptStateBeforeProcessorGoesOffline();
  v9 = 0;
  if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v9 = (int)KeSaveExtendedAndSupervisorState(
                (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL,
                (__int64)BugCheckParameter3) >= 0;
  }
  KeSaveProcessorSpecificFeatures(&v24);
  if ( (int)HalGetProcessorIdByNtNumber(v4, (__int64)&v23) < 0 )
  {
LABEL_63:
    __fastfail(5u);
  }
  if ( (*(_DWORD *)(PnprContext + 33200) & 2) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184));
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33176));
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33176));
  if ( (*(_DWORD *)(PnprContext + 33200) & 2) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184));
  }
  KeResumeClockTimerSafe();
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 && v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  KeRestoreProcessorSpecificFeatures(&v24);
  if ( v9 )
  {
    KeRestoreExtendedAndSupervisorState((ULONG_PTR)BugCheckParameter3);
  }
  KeRestoreIptStateAfterProcessorComesOnline();
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
LABEL_31:
  if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) && (*(_DWORD *)(PnprContext + 64) & 8) == 0 )
  {
    while ( *(int *)(PnprContext + 200) < 2 )
    {
      _mm_pause();
    }
    if ( (int)PnprMirrorMarkedPages() < 0 )
    {
      v14 = PnprContext;
      v15 = *(_DWORD *)(PnprContext + 33288);
      if ( !v15 )
      {
        v15 = 2266;
      }
      *(_DWORD *)(PnprContext + 33288) = v15;
      v16 = *(_DWORD *)(v14 + 33292);
      if ( !v16 )
      {
        v16 = 1;
      }
      *(_DWORD *)(v14 + 33292) = v16;
    }
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
  }
  while ( *(int *)(PnprContext + 200) < 4 )
  {
    _mm_pause();
  }
  PnprGetStackLimits((char **)(PnprContext + 216 + 8LL * v4), (unsigned __int64 *)(PnprContext + 16600 + 8LL * v4));
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 204), 1u);
  while ( *(int *)(PnprContext + 200) < 5 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    while ( *(int *)(PnprContext + 200) < 6 )
    {
      _mm_pause();
    }
    v17 = *(_QWORD *)(**(_QWORD **)(PnprContext + 16) + 8LL * ProcNumber.Group);
    if ( _bittest64(&v17, ProcNumber.Number) )
    {
      guard_dispatch_icall_no_overrides(v25);
    }
    else if ( v6 )
    {
      v18 = KeGetCurrentPrcb();
      v19 = (signed __int32 *)v18->SchedulerAssist;
      if ( v19 )
      {
        _m_prefetchw(v19);
        v20 = *v19;
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(v19, v20 & 0xFFDFFFFF, v20);
        }
        while ( v21 != v20 );
        if ( (v20 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
      _enable();
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(PnprContext + 188), 1u);
  while ( *(_DWORD *)(PnprContext + 188) < v5 )
  {
    _mm_pause();
  }
}
