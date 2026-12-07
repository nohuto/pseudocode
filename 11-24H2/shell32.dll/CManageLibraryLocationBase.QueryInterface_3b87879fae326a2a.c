/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CManageLibraryLocationBase::QueryInterface(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180643140, a2, a3);
}
