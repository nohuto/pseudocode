/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x180161304
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180160F24 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180161234 (--1CShellFolderView@@EEAA@XZ.c)
 * Callees:
 *     ?UnadviseAll@CConnectionPoint@@QEAAJXZ @ 0x180161338 (-UnadviseAll@CConnectionPoint@@QEAAJXZ.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(HLOCAL *this)
{
  *this = &CConnectionPoint::`vftable';
  CConnectionPoint::UnadviseAll((CConnectionPoint *)this);
  LocalFree(this[1]);
}
