/*
 * XREFs of ?OnReevaluateDDA@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?HandleDDAArrivalOrDeparture@CRenderTargetManager@@QEAAJXZ
 */

void __fastcall CChannelContext::OnReevaluateDDA(CChannelContext *this)
{
  CRenderTargetManager::HandleDDAArrivalOrDeparture(*((CRenderTargetManager **)g_pComposition + 82));
}
