/*
 * XREFs of ?QueryInterface@CPropertyUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F2EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyUI::QueryInterface(CPropertyUI *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180656ED8, a2, a3);
}
