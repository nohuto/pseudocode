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

__int64 __fastcall HalpDmaControllerProgramChannel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int8 CurrentIrql; // di
  char v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // bl
  __int64 v15; // rax
  __int64 v16; // rcx
  char v19; // [rsp+30h] [rbp-38h]

  CurrentIrql = KeGetCurrentIrql();
  v12 = 0;
  if ( CurrentIrql == 15 )
  {
    goto LABEL_6;
  }
  v13 = *(unsigned __int8 *)(a1 + 176);
  v14 = KeGetCurrentIrql();
  __writecr8(v13);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v14, v13);
  }
  CurrentIrql = v14;
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 168));
  v15 = *(_QWORD *)(a2 + 360);
  v12 = 1;
  if ( v15 && (*(_DWORD *)(v15 + 12) & 1) != 0 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(a1 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
    return 3221225760LL;
  }
  else
  {
LABEL_6:
    v16 = *(_QWORD *)(a1 + 56) + 160LL * *(unsigned int *)(a2 + 380);
    *(_QWORD *)(v16 + 8) = a3;
    *(_QWORD *)(v16 + 16) = a4;
    v19 = *(_BYTE *)(a2 + 443);
    guard_dispatch_icall_no_overrides(
      *(_QWORD *)(a1 + 64),
      *(unsigned int *)(a2 + 380),
      *(unsigned int *)(a2 + 384),
      a5,
      a6,
      a7,
      v19);
    if ( v12 )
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
