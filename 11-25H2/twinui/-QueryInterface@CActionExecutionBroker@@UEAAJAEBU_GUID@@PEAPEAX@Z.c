/*
 * XREFs of ?QueryInterface@CActionExecutionBroker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123C80
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123C90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExe.c)
 *     ?QueryInterface@CActionExecutionBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123CA0 (-QueryInterface@CActionExecutionBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180123CB0.c)
 *     ?QueryInterface@CActionExecutionBroker@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123CC0 (-QueryInterface@CActionExecutionBroker@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>>(
           this,
           a2,
           a3);
}
