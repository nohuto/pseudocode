/*
 * XREFs of ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802268E0
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E130 (-QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E140 (-QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E150 (-QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E160 (-QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E170 (-QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E180 (-QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037E190 (-QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialog::QueryInterface(CProgressDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806156A0, a2, a3);
}
