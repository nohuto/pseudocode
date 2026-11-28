/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804F3C78
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1801B30B0 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804F4570 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x18019985C (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1802343F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 */

__int64 __fastcall CTranscodedImage::DeleteFileW(WCHAR *this)
{
  unsigned int Error; // edi
  const WCHAR *v3; // rsi

  Error = 1;
  if ( *((int *)this + 152) >= 0 )
  {
    v3 = this + 306;
    if ( PathFileExistsW(this + 306) )
    {
      if ( DeleteFileW(v3) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CTranscodedImage::_ClearTranscodedImageData(this);
  }
  CTranscodedImage::v_Reset((CTranscodedImage *)this);
  return Error;
}
