/*
 * XREFs of ??1CCtrlMouseWheelHandler@@UEAA@XZ
 * Callers:
 *     ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(CCtrlMouseWheelHandler *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
