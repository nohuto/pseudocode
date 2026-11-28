/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x1802324B0
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x180368F20 (-Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCtrlMouseWheelHandler::Release(volatile signed __int32 *this)
{
  return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(this);
}
