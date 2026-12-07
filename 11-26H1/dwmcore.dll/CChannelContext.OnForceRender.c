/*
 * XREFs of ?OnForceRender@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 */

void __fastcall CChannelContext::OnForceRender(CChannelContext *this)
{
  CRenderTargetManager *v1; // rcx

  v1 = (CRenderTargetManager *)*((_QWORD *)g_pComposition + 82);
  *((_BYTE *)v1 + 754) = 1;
  CRenderTargetManager::ForceFullDirty(v1);
}
