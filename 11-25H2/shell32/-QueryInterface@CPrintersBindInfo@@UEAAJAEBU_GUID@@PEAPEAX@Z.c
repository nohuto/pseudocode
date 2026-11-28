/*
 * XREFs of ?QueryInterface@CPrintersBindInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrintersBindInfo::QueryInterface(CPrintersBindInfo *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180652088, a2, a3);
}
