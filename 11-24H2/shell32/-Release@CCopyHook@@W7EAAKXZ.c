/*
 * XREFs of ?Release@CCopyHook@@W7EAAKXZ @ 0x180275420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyHook::Release(__int64 a1)
{
  return CCopyHook::Release((CCopyHook *)(a1 - 8));
}
