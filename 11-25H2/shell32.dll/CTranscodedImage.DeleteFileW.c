/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z
 * Callees:
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     ResultFromKnownLastError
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
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    CTranscodedImage::_ClearTranscodedImageData(this);
  }
  CTranscodedImage::v_Reset((CTranscodedImage *)this);
  return Error;
}
