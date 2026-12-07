/*
 * XREFs of IppStartCompartmentManager
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 19864);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 4u);
  return 0LL;
}
