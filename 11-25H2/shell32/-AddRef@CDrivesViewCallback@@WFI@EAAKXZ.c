/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18048B2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 88));
}
