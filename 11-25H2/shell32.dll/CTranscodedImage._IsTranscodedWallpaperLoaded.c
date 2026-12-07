/*
 * XREFs of ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ
 * Callers:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CTranscodedImage::_IsTranscodedWallpaperLoaded(CTranscodedImage *this)
{
  char v2; // bl
  _BYTE v4[800]; // [rsp+30h] [rbp-338h] BYREF

  memset_0(v4, 0, sizeof(v4));
  if ( !*((_WORD *)this + 20) )
  {
    return 0;
  }
  v2 = 1;
  if ( CompareStringOrdinal((LPCWCH)this + 20, -1, (LPCWCH)this + 306, -1, 1) != 2
    || (int)CTranscodedImage::_GetTranscodedImageData(
              (const WCHAR *)this,
              (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v4) < 0 )
  {
    return 0;
  }
  return v2;
}
