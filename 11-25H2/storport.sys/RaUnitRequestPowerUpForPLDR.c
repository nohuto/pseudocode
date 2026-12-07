/*
 * XREFs of RaUnitRequestPowerUpForPLDR
 * Callers:
 *     RaidRequestDIrpForAssociatedUnits
 * Callees:
 *     RaidPauseUnitQueue
 *     RaidResumeUnitQueue
 *     WPP_SF_
 */

__int64 __fastcall RaUnitRequestPowerUpForPLDR(__int64 Context)
{
  __int32 v1; // edi
  unsigned __int32 v3; // esi
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = -1073741823;
  if ( _interlockedbittestandset((volatile signed __int32 *)(Context + 512), 5u) == 1 )
  {
    result = 3221226614LL;
    **(_DWORD **)(*(_QWORD *)(Context + 24) + 6144LL) |= 2u;
    return result;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 48), &LockHandle);
  if ( *(_DWORD *)(Context + 548) == 1 || *(char *)(Context + 504) < 0 || *(_BYTE *)(Context + 556) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    RaidPauseUnitQueue(Context);
    v3 = PoRequestPowerIrp(
           *(PDEVICE_OBJECT *)(Context + 8),
           2u,
           (POWER_STATE)1,
           RaidUnitSetDevicePowerCompletionRoutineForPLDR,
           (PVOID)Context,
           0LL);
    if ( v3 == 259 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x45u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids);
      }
      *(_BYTE *)(Context + 504) |= 0x80u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v1 = 0;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids);
      }
      RaidResumeUnitQueue(Context);
    }
    _InterlockedExchange((volatile __int32 *)(Context + 1888), v1);
    if ( v3 == 259 )
    {
      return v3;
    }
  }
  _interlockedbittestandreset((volatile signed __int32 *)(Context + 512), 5u);
  return v3;
}
