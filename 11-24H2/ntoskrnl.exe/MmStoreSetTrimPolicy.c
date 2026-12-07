/*
 * XREFs of MmStoreSetTrimPolicy
 * Callers:
 *     SmProcessConfigRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall MmStoreSetTrimPolicy(__int64 *a1, char a2)
{
  __int64 result; // rax

  result = *a1;
  *(_BYTE *)(*a1 + 1712) = a2;
  return result;
}
