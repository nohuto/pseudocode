/*
 * XREFs of NdisSetCurrentThreadCompartmentId @ 0x14019F380
 * Callers:
 *     FlIfProviderQueryObject @ 0x14019DCF0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisSetCurrentThreadCompartmentId(unsigned int a1)
{
  return NdisSetThreadObjectCompartmentId(KeGetCurrentThread(), a1);
}
