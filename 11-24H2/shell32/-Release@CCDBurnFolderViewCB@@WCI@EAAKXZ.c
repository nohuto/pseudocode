/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x1803F4130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 40));
}
