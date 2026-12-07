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

__int64 __fastcall HalConfigureAdapterChannel(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  char v8; // bp
  unsigned __int64 v9; // rdx
  volatile signed __int64 *v10; // rsi
  unsigned int v11; // edi

  v3 = *(_QWORD *)(a1 + 368);
  if ( !*(_QWORD *)(v3 + 112) )
  {
    return 3221225474LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v8 = 0;
  if ( CurrentIrql == 15 )
  {
    v10 = (volatile signed __int64 *)(v3 + 168);
  }
  else
  {
    v9 = *(unsigned __int8 *)(v3 + 176);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v9);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    v10 = (volatile signed __int64 *)(v3 + 168);
    KxAcquireSpinLock((PKSPIN_LOCK)(v3 + 168));
    v8 = 1;
  }
  v11 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 64), *(unsigned int *)(a1 + 380), a2, a3);
  if ( v8 )
  {
    KxReleaseSpinLock(v10);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v11;
}
