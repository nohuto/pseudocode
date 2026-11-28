/*
 * XREFs of ?GetSpaceUsed@CRecycleBinCleaner@@UEAAJPEA_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x1803ED3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinCleaner::GetSpaceUsed(
        const WCHAR *this,
        unsigned __int64 *a2,
        struct IEmptyVolumeCacheCallBack *a3)
{
  __int64 i64Size; // rdx
  _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  memset(&pSHQueryRBInfo, 0, sizeof(pSHQueryRBInfo));
  if ( !a2 )
    return 2147942487LL;
  pSHQueryRBInfo.cbSize = 24;
  if ( SHQueryRecycleBinW(this + 6, &pSHQueryRBInfo) < 0 )
  {
    *a2 = 0LL;
    i64Size = 0LL;
  }
  else
  {
    i64Size = pSHQueryRBInfo.i64Size;
    *a2 = pSHQueryRBInfo.i64Size;
  }
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64))a3->lpVtbl->ScanProgress)(
      a3,
      i64Size,
      1LL);
  return 0LL;
}
