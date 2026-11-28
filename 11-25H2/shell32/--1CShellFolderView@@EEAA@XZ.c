/*
 * XREFs of ??1CShellFolderView@@EEAA@XZ @ 0x180161234
 * Callers:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1801611F8 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x180161304 (--1CConnectionPoint@@QEAA@XZ.c)
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1801C7AF0 (-SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180562C70 (-Release@CFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderView::~CShellFolderView(CShellFolderView *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_QWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_QWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_QWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    CFolder::SetSite((CFolder *)(v2 + 80), 0LL);
    IUnknown_Set((IUnknown **)(*((_QWORD *)this + 14) + 152LL), 0LL);
    CFolder::Release(*((CFolder **)this + 14));
  }
  CConnectionPoint::~CConnectionPoint((CShellFolderView *)((char *)this + 144));
  *((_QWORD *)this + 8) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 6);
}
