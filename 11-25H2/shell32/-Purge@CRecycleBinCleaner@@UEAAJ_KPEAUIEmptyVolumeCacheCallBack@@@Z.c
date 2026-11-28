/*
 * XREFs of ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x1803ED610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHEmptyRecycleBinW @ 0x18030BBB0 (SHEmptyRecycleBinW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinCleaner::Purge(const WCHAR *this, __int64 a2, struct IEmptyVolumeCacheCallBack *a3)
{
  const WCHAR *v3; // rdi
  struct _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  v3 = this + 6;
  memset(&pSHQueryRBInfo, 0, sizeof(pSHQueryRBInfo));
  if ( a3 )
  {
    pSHQueryRBInfo.cbSize = 24;
    SHQueryRecycleBinW(this + 6, &pSHQueryRBInfo);
  }
  SHEmptyRecycleBinW(0LL, v3, 7u);
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64, __int64, _QWORD))a3->lpVtbl->PurgeProgress)(
      a3,
      pSHQueryRBInfo.i64Size,
      pSHQueryRBInfo.i64Size,
      1LL,
      0LL);
  return 0LL;
}
