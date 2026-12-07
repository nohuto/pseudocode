/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@UEAAKXZ
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCtrlMouseWheelHandler::Release(volatile signed __int32 *this)
{
  return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(this);
}
