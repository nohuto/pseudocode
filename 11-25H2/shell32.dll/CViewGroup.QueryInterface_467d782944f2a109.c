/*
 * XREFs of ?QueryInterface@CViewGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CViewGroup@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CViewGroup::QueryInterface(CViewGroup *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180658940, a2, a3);
}
