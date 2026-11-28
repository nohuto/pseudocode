/*
 * XREFs of ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x180408C44
 * Callers:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180408D40 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(CRemovePropertiesDropTarget *this)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
