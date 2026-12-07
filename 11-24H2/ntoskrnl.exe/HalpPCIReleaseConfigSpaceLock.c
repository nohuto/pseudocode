/*
 * XREFs of HalpPCIReleaseConfigSpaceLock
 * Callers:
 *     HaliPciInterfaceReadConfig
 *     HalpPCIConfig
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

void __fastcall HalpPCIReleaseConfigSpaceLock(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( !HalpDoingCrashDump )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(&HalpPCIConfigLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(&HalpPCIConfigLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
    }
    __writecr8(v1);
  }
}
