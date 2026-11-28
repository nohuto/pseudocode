/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAA@XZ @ 0x180344198
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSyncingOverlayHandler_IUnknown__::_1_::dtor$3 @ 0x180606A42 (_Microsoft--WRL--Details--MakeAndInitialize_CSyncingOverlayHandler_IUnknown__--_1_--dtor$3.c)
 *     _CErrorOverlayHandler::CErrorOverlayHandler_::_1_::dtor$0 @ 0x180606A54 (_CErrorOverlayHandler--CErrorOverlayHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *a1)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(a1);
}
