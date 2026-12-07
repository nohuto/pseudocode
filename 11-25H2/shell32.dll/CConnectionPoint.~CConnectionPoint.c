/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??1CShellFolderView@@EEAA@XZ
 * Callees:
 *     ?UnadviseAll@CConnectionPoint@@QEAAJXZ
 */

void __fastcall CConnectionPoint::~CConnectionPoint(HLOCAL *this)
{
  *this = &CConnectionPoint::`vftable';
  CConnectionPoint::UnadviseAll((CConnectionPoint *)this);
  LocalFree(this[1]);
}
