/*
 * XREFs of KiAcquireInterruptConnectLock
 * Callers:
 *     KeMaskInterrupt
 * Callees:
 *     KeSetSystemGroupAffinityThread
 *     KiRaiseIrqlProcessIrqlFlags
 */

struct _KPRCB *__fastcall KiAcquireInterruptConnectLock(unsigned int a1, unsigned __int8 *a2, _GROUP_AFFINITY *a3)
{
  __int64 v5; // r9
  struct _KPRCB *result; // rax
  unsigned __int8 CurrentIrql; // bl
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-18h] BYREF

  Affinity = 0LL;
  v5 = *((_QWORD *)&KiProcessorBlock + a1);
  Affinity.Group = *(unsigned __int8 *)(v5 + 208);
  Affinity.Mask = *(_QWORD *)(v5 + 200);
  KeSetSystemGroupAffinityThread(&Affinity, a3);
  result = KeGetCurrentPrcb();
  if ( a1 != result->Number )
  {
    __fastfail(0x28u);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    result = (struct _KPRCB *)KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  *a2 = CurrentIrql;
  return result;
}
