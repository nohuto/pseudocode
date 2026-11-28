/*
 * XREFs of ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF2C0
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043ACA0 (-QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043ACB0 (-QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043ACC0 (-QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelEntry::QueryInterface(CTravelEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062AC80, a2, a3);
}
