/*
 * XREFs of NdisSetCurrentThreadCompartmentId
 * Callers:
 *     FlIfProviderQueryObject
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisSetCurrentThreadCompartmentId(unsigned int a1)
{
  return NdisSetThreadObjectCompartmentId((__int64)KeGetCurrentThread(), a1);
}
