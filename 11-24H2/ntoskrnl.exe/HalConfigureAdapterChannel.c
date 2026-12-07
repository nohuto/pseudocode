/*
 * XREFs of HalConfigureAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalConfigureAdapterChannel(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // bl
  char v3; // bp
  unsigned __int64 v4; // rdx
  volatile signed __int64 *v5; // rsi
  unsigned int v6; // edi

  v1 = *(_QWORD *)(a1 + 368);
  if ( !*(_QWORD *)(v1 + 112) )
  {
    return 3221225474LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v3 = 0;
  if ( CurrentIrql == 15 )
  {
    v5 = (volatile signed __int64 *)(v1 + 168);
  }
  else
  {
    v4 = *(unsigned __int8 *)(v1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v4);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v5 = (volatile signed __int64 *)(v1 + 168);
    KxAcquireSpinLock((PKSPIN_LOCK)(v1 + 168));
    v3 = 1;
  }
  v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 64));
  if ( v3 )
  {
    KxReleaseSpinLock(v5);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v6;
}
