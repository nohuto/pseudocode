/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     _CErrorOverlayHandler::CErrorOverlayHandler_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSyncingOverlayHandler_IUnknown__::_1_::dtor$3
 * Callees:
 *     ??1CBaseOverlayHandler@@MEAA@XZ
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *a1)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(a1);
}
