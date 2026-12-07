/*
 * XREFs of KiFlushQueuedDpcsWorker
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRequestSoftwareInterrupt
 */

__int64 __fastcall KiFlushQueuedDpcsWorker(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl

  v1 = *(_DWORD *)(a1 + 14424);
  result = (unsigned int)v1 | *(_DWORD *)(a1 + 14472);
  if ( v1 | *(_DWORD *)(a1 + 14472) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
    }
    KiRequestSoftwareInterrupt((struct _KPRCB *)a1, 2);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
