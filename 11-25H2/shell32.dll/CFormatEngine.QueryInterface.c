/*
 * XREFs of ?QueryInterface@CFormatEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatEngine::QueryInterface(CFormatEngine *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180652130, a2, a3);
}
