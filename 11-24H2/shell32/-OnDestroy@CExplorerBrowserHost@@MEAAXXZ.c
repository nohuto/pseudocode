/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x180383F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x180383A70 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

void __fastcall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
