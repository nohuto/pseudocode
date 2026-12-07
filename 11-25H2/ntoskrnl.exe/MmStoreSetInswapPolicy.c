/*
 * XREFs of MmStoreSetInswapPolicy
 * Callers:
 *     SmProcessConfigRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall MmStoreSetInswapPolicy(__int64 *a1, char a2)
{
  __int64 result; // rax

  result = *a1;
  *(_BYTE *)(*a1 + 1713) = a2;
  return result;
}
