/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
