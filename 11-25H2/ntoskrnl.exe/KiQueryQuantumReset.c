/*
 * XREFs of KiQueryQuantumReset
 * Callers:
 *     KeBoostPriorityThread
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiWakePriQueueWaiter
 * Callees:
 *     <none>
 */

__int64 __fastcall KiQueryQuantumReset(PKTHREAD a1)
{
  unsigned int SpareByte1; // edx
  int BamQosLevel; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx

  SpareByte1 = a1->SchedulerApc.SpareByte1;
  if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
  {
    BamQosLevel = a1->BamQosLevel;
    if ( !BamQosLevel )
    {
      return 36;
    }
    v3 = BamQosLevel - 1;
    if ( !v3 )
    {
      return 18;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 2;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 36;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 36;
    }
    v8 = v6 - 1;
    if ( !v8 || (unsigned int)(v8 - 1) <= 1 )
    {
      return 2;
    }
  }
  return SpareByte1;
}
