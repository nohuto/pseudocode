/*
 * XREFs of ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1803F0FE0
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2830 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1803F2D34 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::GetDownloadDestination(__int64 a1, __int64 a2, void **a3, LPWSTR *a4)
{
  HRESULT inited; // ebx
  const WCHAR *v8; // rdi
  const WCHAR *FileNameW; // rsi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)(a1 - 8));
  if ( inited >= 0 )
  {
    v8 = (const WCHAR *)(a1 + 92);
    FileNameW = PathFindFileNameW(v8);
    inited = -2147418113;
    if ( FileNameW != v8 )
    {
      ppwsz = 0LL;
      inited = SHStrDupW(v8, &ppwsz);
      if ( inited >= 0 )
      {
        inited = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          ppv = 0LL;
          inited = SHCreateItemFromParsingName(ppwsz, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( inited >= 0 )
          {
            inited = SHStrDupW(FileNameW, a4);
            if ( inited >= 0 )
            {
              *a3 = ppv;
              ppv = 0LL;
            }
            SafeRelease<IViewSettings>((__int64 *)&ppv);
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
    }
  }
  return (unsigned int)inited;
}
