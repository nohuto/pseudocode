/*
 * XREFs of ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803C25C0
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803C26D0 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18035A440 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18035A464 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppletAndTaskEnum::~CAppletAndTaskEnum(CAppletAndTaskEnum *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  SafeRelease<CControlPanelAppletList>((IBDATA **)this + 4);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 5);
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
