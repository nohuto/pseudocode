/*
 * XREFs of HalpMceInitProcessor
 * Callers:
 *     HalpInitializeMce
 *     HalpMceInit
 * Callees:
 *     HalpMcaSetProcessorConfig
 *     HalpMceInitializeErrorPacket
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpMceInitProcessor(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax

  if ( HalpMcaEnabled )
  {
    HalpMceInitializeErrorPacket(a1, a2);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  HalpMcaSetProcessorConfig(a1, a2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
