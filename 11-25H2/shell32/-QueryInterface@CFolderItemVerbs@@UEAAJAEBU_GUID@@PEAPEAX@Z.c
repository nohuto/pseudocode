/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055FEE0
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055FF00 (-QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055FF10 (-QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055FF20 (-QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065AF80, a2, a3);
}
