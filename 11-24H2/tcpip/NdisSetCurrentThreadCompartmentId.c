/*
 * XREFs of NdisSetCurrentThreadCompartmentId @ 0x14019F530
 * Callers:
 *     FlIfProviderQueryObject @ 0x14019DEA0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisSetCurrentThreadCompartmentId(unsigned int a1)
{
  return NdisSetThreadObjectCompartmentId(KeGetCurrentThread(), a1);
}
