/*
 * XREFs of ?QueryInterface@CMVPRichEditOleCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPRichEditOleCallback::QueryInterface(
        CMVPRichEditOleCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180657590, a2, a3);
}
