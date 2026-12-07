/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CLibraryPropHandler::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CLibraryPropHandler::QueryInterface((CLibraryPropHandler *)(a1 - 400), a2, a3);
}
