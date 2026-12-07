/*
 * XREFs of IoFreeMapRegistersV2
 * Callers:
 *     HalPutScatterGatherListV2
 *     IoFreeAdapterChannelV2
 *     IoFreeMapRegistersThunk
 * Callees:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IoFreeMapRegistersV2(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  char v7; // si
  unsigned __int8 CurrentIrql; // bl

  v3 = *(_QWORD *)(a1 + 160);
  if ( v3 && a2 )
  {
    v7 = 0;
    CurrentIrql = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v7 = 1;
    }
    if ( a3 )
    {
      HalpDmaFreeMapRegisters(a1, a2, a3);
    }
    HalpDmaProcessMapRegisterQueueV2(v3, *(_BYTE *)(a1 + 442));
    if ( v7 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}
