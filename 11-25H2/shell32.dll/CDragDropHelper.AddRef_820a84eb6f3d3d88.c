/*
 * XREFs of ?AddRef@CDragDropHelper@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMVPRichEditOleCallback@@UEAAKXZ
 */

__int64 __fastcall CDragDropHelper::AddRef(__int64 a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 8));
}
