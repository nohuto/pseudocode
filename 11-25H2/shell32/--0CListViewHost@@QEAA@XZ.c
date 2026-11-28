/*
 * XREFs of ??0CListViewHost@@QEAA@XZ @ 0x180471E30
 * Callers:
 *     CListViewHost_CreateInstance @ 0x180166E98 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x180216E60 (--0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z.c)
 */

CListViewHost *__fastcall CListViewHost::CListViewHost(CListViewHost *this)
{
  struct IDesktopIconLayoutDataModel *v2; // rdx
  CListViewHost *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *((_DWORD *)this + 36) = 1;
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  IconLayoutEngine::IconLayoutEngine((CListViewHost *)((char *)this + 216), v2);
  *((_WORD *)this + 396) = 1;
  *((_BYTE *)this + 794) = 0;
  *((_DWORD *)this + 199) = 0;
  *((_WORD *)this + 400) = 0;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_DWORD *)this + 287) = -1;
  *((_DWORD *)this + 288) = -1;
  *((_BYTE *)this + 1028) = 0;
  *((_BYTE *)this + 1060) = 0;
  *((_DWORD *)this + 286) = 0;
  *((_QWORD *)this + 145) = _Xtime_get_ticks();
  result = this;
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_DWORD *)this + 264) = 0;
  *((_DWORD *)this + 236) = 0;
  return result;
}
