/*
 * XREFs of IommuDevicePowerChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExWaitForRundownProtectionRelease
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IommuDevicePowerChange(__int64 a1, __int64 a2, char a3)
{
  char v4; // bp
  unsigned __int8 CurrentIrql; // di
  __int64 v6; // rsi
  _EX_RUNDOWN_REF *v7; // rbx

  if ( a3 )
  {
    guard_dispatch_icall_no_overrides(
      *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_QWORD *)(a2 + 48),
      *(unsigned int *)(a2 + 60));
    v7 = (_EX_RUNDOWN_REF *)(a2 + 64);
    v6 = 0LL;
  }
  else
  {
    v4 = 0;
    CurrentIrql = 0;
    v6 = 1LL;
    if ( KeGetCurrentIrql() < 2u )
    {
      v4 = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v7 = (_EX_RUNDOWN_REF *)(a2 + 64);
    ExWaitForRundownProtectionRelease(v7);
    if ( v4 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  _InterlockedExchange64((volatile __int64 *)v7, v6);
  return 0LL;
}
