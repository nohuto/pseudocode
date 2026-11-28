/*
 * XREFs of PciWheaCorrectErrorSource @ 0x140033A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaCorrectErrorSource(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 0xCu )
    *(_DWORD *)(a1 + 24) = 12;
  *a2 = 987;
  *a2 = *(_DWORD *)(a1 + 16) + 987;
  return 0LL;
}
