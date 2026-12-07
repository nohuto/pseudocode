/*
 * XREFs of ?Release@CActionExecutionBroker@@UEAAKXZ
 * Callers:
 *     ?Release@CActionExecutionBroker@@W7EAAKXZ
 *     ?Release@CActionExecutionBroker@@WBA@EAAKXZ
 *     ?Release@CActionExecutionBroker@@WDI@EAAKXZ
 *     ?Release@CActionExecutionBroker@@WEA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(this);
}
