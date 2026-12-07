/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
