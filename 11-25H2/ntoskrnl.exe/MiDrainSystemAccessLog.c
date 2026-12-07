/*
 * XREFs of MiDrainSystemAccessLog
 * Callers:
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCleanWorkingSet
 *     MiDeleteVad
 *     MiEmptyAccessLogs
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEmptyPageAccessLog
 *     MiGetVmAccessLoggingPartition
 *     MiLockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetCoreExclusive
 */

__int64 __fastcall MiDrainSystemAccessLog(__int64 a1)
{
  _QWORD *v2; // rbp
  __int64 *v3; // rsi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  ULONG *VmAccessLoggingPartition; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v2 = &unk_140E389C0;
    v3 = (__int64 *)&unk_140E389E8;
  }
  else
  {
    v2 = (_QWORD *)(a1 + 192);
    v3 = (__int64 *)(a1 + 232);
  }
  result = *v3;
  if ( *v3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiLockWorkingSetCoreExclusive(a1);
    if ( *v3 )
    {
      VmAccessLoggingPartition = MiGetVmAccessLoggingPartition(a1);
      MiEmptyPageAccessLog((__int64)VmAccessLoggingPartition, v7);
      v2[5] = 0LL;
    }
    MiUnlockWorkingSetCoreExclusive(a1);
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
