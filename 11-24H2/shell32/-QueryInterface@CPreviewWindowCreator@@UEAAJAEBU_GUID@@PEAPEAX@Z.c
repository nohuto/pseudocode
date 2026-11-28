/*
 * XREFs of ?QueryInterface@CPreviewWindowCreator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CD830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPreviewWindowCreator::QueryInterface(
        CPreviewWindowCreator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180610DA0, a2, a3);
}
