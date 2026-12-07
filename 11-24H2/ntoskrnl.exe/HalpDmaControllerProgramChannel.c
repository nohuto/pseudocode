/*
 * XREFs of HalpDmaControllerProgramChannel
 * Callers:
 *     HalMapTransferEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerProgramChannel(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 CurrentIrql; // di
  char v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // bl
  __int64 v12; // rax
  __int64 v13; // rcx

  CurrentIrql = KeGetCurrentIrql();
  v9 = 0;
  if ( CurrentIrql == 15 )
  {
    goto LABEL_6;
  }
  v10 = *(unsigned __int8 *)(a1 + 176);
  v11 = KeGetCurrentIrql();
  __writecr8(v10);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v11, v10);
  }
  CurrentIrql = v11;
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 168));
  v12 = *(_QWORD *)(a2 + 360);
  v9 = 1;
  if ( v12 && (*(_DWORD *)(v12 + 12) & 1) != 0 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(a1 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
    return 3221225760LL;
  }
  else
  {
LABEL_6:
    v13 = *(_QWORD *)(a1 + 56) + 160LL * *(unsigned int *)(a2 + 380);
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = a4;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64));
    if ( v9 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)(a1 + 168));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
}
