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
  __int64 v10; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  struct _KPRCB *v19; // rcx
  signed __int32 *v20; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned __int64 v25; // [rsp+28h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v28; // [rsp+48h] [rbp-38h]
  __int128 v29; // [rsp+58h] [rbp-28h]
  __int64 v30; // [rsp+68h] [rbp-18h]

  ProcNumber = 0;
  v4 = (unsigned int)SystemArgument2;
  v24 = 0;
  v5 = (int)SystemArgument1;
  v26 = 0LL;
  v25 = 0LL;
  v30 = 0LL;
  v6 = 1;
  v7 = PnprContext;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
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
  KeSaveProcessorSpecificFeatures(&v25);
  if ( (int)HalGetProcessorIdByNtNumber(v4, (__int64)&v24) < 0 )
  {
LABEL_63:
    __fastfail(5u);
  }
  if ( (*(_DWORD *)(PnprContext + 33200) & 2) != 0 )
  {
    LOBYTE(v10) = 1;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), v24, v10);
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33176), &v26);
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33176));
  if ( (*(_DWORD *)(PnprContext + 33200) & 2) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), v24, 0LL);
  }
  KeResumeClockTimerSafe();
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 && v6 )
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
  KeRestoreProcessorSpecificFeatures(&v25);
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
      v15 = PnprContext;
      v16 = *(_DWORD *)(PnprContext + 33288);
      if ( !v16 )
      {
        v16 = 2266;
      }
      *(_DWORD *)(PnprContext + 33288) = v16;
      v17 = *(_DWORD *)(v15 + 33292);
      if ( !v17 )
      {
        v17 = 1;
      }
      *(_DWORD *)(v15 + 33292) = v17;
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
    v18 = *(_QWORD *)(**(_QWORD **)(PnprContext + 16) + 8LL * ProcNumber.Group);
    if ( _bittest64(&v18, ProcNumber.Number) )
    {
      guard_dispatch_icall_no_overrides(v26);
    }
    else if ( v6 )
    {
      v19 = KeGetCurrentPrcb();
      v20 = (signed __int32 *)v19->SchedulerAssist;
      if ( v20 )
      {
        _m_prefetchw(v20);
        v21 = *v20;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(v20, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v19);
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
