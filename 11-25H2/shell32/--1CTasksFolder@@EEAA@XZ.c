/*
 * XREFs of ??1CTasksFolder@@EEAA@XZ @ 0x1800C2384
 * Callers:
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1800C2290 (-Release@CTasksFolder@@UEAAKXZ.c)
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1800C2348 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1800C244C (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTasksFolder::~CTasksFolder(CTasksFolder *this)
{
  *(_QWORD *)this = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *((_QWORD *)this + 4) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 5) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 6) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  ILFree(*((LPITEMIDLIST *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((char *)this + 64);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
