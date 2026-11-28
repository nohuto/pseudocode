/*
 * XREFs of ?QueryInterface@COpenFileLocationMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B170
 * Callers:
 *     ?QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B190 (-QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B1A0 (-QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenFileLocationMenu::QueryInterface(
        COpenFileLocationMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, a2, a3);
}
