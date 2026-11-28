/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ @ 0x1803A9D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
