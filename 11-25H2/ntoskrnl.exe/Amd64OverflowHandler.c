/*
 * XREFs of Amd64OverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     Amd64OverflowHandlerInternal
 */

unsigned __int64 __fastcall Amd64OverflowHandler(__int64 a1)
{
  return Amd64OverflowHandlerInternal(a1, KeGetPcr()->Prcb.Number, a1);
}
