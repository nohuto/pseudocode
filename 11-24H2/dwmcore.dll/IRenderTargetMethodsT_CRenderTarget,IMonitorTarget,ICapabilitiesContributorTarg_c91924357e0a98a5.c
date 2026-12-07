/*
 * XREFs of ?GetTargetId@?$IRenderTargetMethodsT@VCRenderTarget@@VIMonitorTarget@@VICapabilitiesContributorTarget@@@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetId@IRenderTarget@@UEBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 */

const struct tagCOMPOSITION_TARGET_ID *__fastcall IRenderTargetMethodsT<CRenderTarget,IMonitorTarget,ICapabilitiesContributorTarget>::GetTargetId(
        __int64 a1)
{
  return IRenderTarget::GetTargetId((IRenderTarget *)(a1 - 72));
}
