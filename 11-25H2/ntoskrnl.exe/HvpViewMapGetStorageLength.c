/*
 * XREFs of HvpViewMapGetStorageLength
 * Callers:
 *     HvUnCOWReconciledPages
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpViewMapGetStorageLength(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 8) - 4096);
}
