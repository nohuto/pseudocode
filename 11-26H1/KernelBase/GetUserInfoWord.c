/*
 * XREFs of GetUserInfoWord @ 0x18013CF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetUserInfoWord(__int64 a1, __int64 a2, __int16 *a3)
{
  return GetUserOverrideWord(a1, 0LL, a2, a3);
}
