/*
 * XREFs of ViGetAdapterSignature
 * Callers:
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHookDmaAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall ViGetAdapterSignature(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}
