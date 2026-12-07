/*
 * XREFs of ?OnReevaluateMPOCapabilities@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 */

void __fastcall CChannelContext::OnReevaluateMPOCapabilities(CChannelContext *this)
{
  CRenderTargetManager *v1; // rcx

  v1 = (CRenderTargetManager *)*((_QWORD *)g_pComposition + 82);
  *((_BYTE *)v1 + 746) = 1;
  CRenderTargetManager::ForceFullDirty(v1);
}
