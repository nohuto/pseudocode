/*
 * XREFs of ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x1803A18C4
 * Callers:
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18022EC90 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CRecycleBinEnumMgr::~CRecycleBinEnumMgr(CRecycleBinEnumMgr *this)
{
  *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  CRecycleBinManager::Release(*((CRecycleBinManager **)this + 2));
}
