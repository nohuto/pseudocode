/*
 * XREFs of KiWakeAddressAll
 * Callers:
 *     KiHaltOnAddress
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 * Callees:
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 KiWakeAddressAll()
{
  bool v0; // bl
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  int v6; // ett

  v0 = KeDisableInterrupts();
  result = (__int64)KiHaltOnAddressWakeEntireList(v3, _InterlockedExchange64((volatile __int64 *)(v2 + 8 * v1), 0LL));
  if ( v0 )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v6 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v6 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
  }
  return result;
}
