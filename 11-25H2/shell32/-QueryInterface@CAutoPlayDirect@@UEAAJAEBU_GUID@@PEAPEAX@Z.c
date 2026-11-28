/*
 * XREFs of ?QueryInterface@CAutoPlayDirect@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180303340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayDirect::QueryInterface(CAutoPlayDirect *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180654910, a2, a3);
}
