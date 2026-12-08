/*
 * XREFs of ??1CRemovePropertiesDropTarget@@EEAA@XZ
 * Callers:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(CRemovePropertiesDropTarget *this)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
