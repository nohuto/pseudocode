/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ
 * Callers:
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$0
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$1
 *     _CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler_::_1_::dtor$0
 *     _CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler_::_1_::dtor$0
 *     _CAutoplayDeviceHandler::Initialize_::_1_::dtor$0
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(struct _DPA **a1)
{
  return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(a1);
}
