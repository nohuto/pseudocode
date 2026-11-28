/*
 * XREFs of ?QueryInterface@CRecycleBinBaseEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180234960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBaseEnum::QueryInterface(CRecycleBinBaseEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180607418, a2, a3);
}
