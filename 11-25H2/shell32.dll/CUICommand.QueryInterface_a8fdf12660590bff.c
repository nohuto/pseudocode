/*
 * XREFs of ?QueryInterface@CUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(CUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 8, &stru_180625500, a2, a3);
}
