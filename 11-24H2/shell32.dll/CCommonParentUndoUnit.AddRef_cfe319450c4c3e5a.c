/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ
 */

__int64 __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 32));
}
