/*
 * XREFs of ?QueryInterface@CFilterControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804379A0
 * Callers:
 *     ?QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804379C0 (-QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804379D0 (-QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterControl::QueryInterface(CFilterControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180640890, a2, a3);
}
