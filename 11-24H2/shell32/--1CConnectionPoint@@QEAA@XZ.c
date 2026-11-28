/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x1801682D4
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180167EF4 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180168204 (--1CShellFolderView@@EEAA@XZ.c)
 * Callees:
 *     ?UnadviseAll@CConnectionPoint@@QEAAJXZ @ 0x180168308 (-UnadviseAll@CConnectionPoint@@QEAAJXZ.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(HLOCAL *this)
{
  *this = &CConnectionPoint::`vftable';
  CConnectionPoint::UnadviseAll((CConnectionPoint *)this);
  LocalFree(this[1]);
}
