/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x180235B8C
 * Callers:
 *     _CAutoplayDeviceHandler::Initialize_::_1_::dtor$0 @ 0x1805EB4EA (_CAutoplayDeviceHandler--Initialize_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$0 @ 0x1805F0D1D (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$1 @ 0x1805F0D2F (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$1.c)
 *     _CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler_::_1_::dtor$0 @ 0x1805F0D53 (_CAutoplayDeviceEventHandlerInfo--GetContainerDefaultHandler_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler_::_1_::dtor$0 @ 0x1805F0D77 (_CAutoplayDeviceEventHandlerInfo--SetContainerDefaultHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(struct _DPA **a1)
{
  return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(a1);
}
