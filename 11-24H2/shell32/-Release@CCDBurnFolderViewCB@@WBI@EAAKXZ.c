/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1803F4110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 24));
}
