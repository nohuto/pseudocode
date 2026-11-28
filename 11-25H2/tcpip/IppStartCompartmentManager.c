/*
 * XREFs of IppStartCompartmentManager @ 0x14017EC10
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable @ 0x14013E378 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 19864);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 4u);
  return 0LL;
}
