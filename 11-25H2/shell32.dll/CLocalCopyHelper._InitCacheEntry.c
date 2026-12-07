/*
 * XREFs of ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z
 * Callees:
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CLocalCopyHelper::_InitCacheEntry(CLocalCopyHelper *this, __int64 a2)
{
  int Error; // edi

  Error = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    Error = CLocalCopyHelper::_SetCacheName(this, a2);
    if ( Error >= 0 && !CreateUrlCacheEntryW(*((LPCWSTR *)this + 6), 0, *((LPCWSTR *)this + 7), (LPWSTR)this + 50, 0) )
    {
      Error = ResultFromKnownLastError();
      LocalFree(*((HLOCAL *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return (unsigned int)Error;
}
