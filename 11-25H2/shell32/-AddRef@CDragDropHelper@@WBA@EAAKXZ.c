/*
 * XREFs of ?AddRef@CDragDropHelper@@WBA@EAAKXZ @ 0x18028BAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::AddRef(__int64 a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 16));
}
