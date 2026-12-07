/*
 * XREFs of IopLiveDumpProcessCorralStateChange
 * Callers:
 *     IopLiveDumpCorralDpc
 *     IopLiveDumpInitiateCorralStateChange
 * Callees:
 *     HvlNotifyLongSpinWait
 *     IopLiveDumpBufferDumpData
 *     KeDisableInterrupts
 *     KeRestoreSupervisorState
 *     KeResumeClockTimerSafe
 *     KeSaveSupervisorState
 *     KeSuspendClockTimerSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall IopLiveDumpProcessCorralStateChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v16; // eax
  __int64 v17; // rdx
  unsigned __int32 v18; // ett

  v4 = 0;
  while ( *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 4) )
  {
    if ( (++v4 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v4);
    }
    else
    {
      _mm_pause();
    }
  }
  v7 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 4) = v7;
  v8 = v7 - 2;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 && *(_BYTE *)(a2 + 9) )
              {
                KeRestoreSupervisorState(
                  (__int64)KeGetCurrentPrcb()->ExtendedSupervisorState,
                  SharedUserData.XState.EnabledSupervisorFeatures | 0x100);
                *(_BYTE *)(a2 + 9) = 0;
              }
            }
            else if ( SaveSupervisorState )
            {
              KeSaveSupervisorState(
                (__int64)KeGetCurrentPrcb()->ExtendedSupervisorState,
                SharedUserData.XState.EnabledSupervisorFeatures | 0x100);
              *(_BYTE *)(a2 + 9) = 1;
            }
          }
          else if ( *(_BYTE *)(a2 + 8) )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v16 = *SchedulerAssist;
              do
              {
                v17 = v16;
                LODWORD(v17) = v16 & 0xFFDFFFFF;
                v18 = v16;
                v16 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v16 & 0xFFDFFFFF, v16);
              }
              while ( v18 != v16 );
              if ( (v16 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb, v17, SchedulerAssist);
              }
            }
            _enable();
          }
        }
        else
        {
          KeResumeClockTimerSafe();
        }
      }
      else
      {
        IopLiveDumpBufferDumpData((__int64 *)a1, (unsigned int *)a2, a3, a4);
      }
    }
    else
    {
      KeSuspendClockTimerSafe();
    }
  }
  else
  {
    *(_BYTE *)(a2 + 8) = KeDisableInterrupts();
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
}
