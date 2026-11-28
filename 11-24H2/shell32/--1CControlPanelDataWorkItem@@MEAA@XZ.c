/*
 * XREFs of ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x18035A8C4
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x18035AB20 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x18035C55C (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

void __fastcall CControlPanelDataWorkItem::~CControlPanelDataWorkItem(CControlPanelDataWorkItem *this)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 16);
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  IBDATA::Release(*((IBDATA **)this + 12));
  IBDATA::Release(*((IBDATA **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
