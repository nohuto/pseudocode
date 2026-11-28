/*
 * XREFs of ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ @ 0x180171A50
 * Callers:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180171980 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F0408 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

char __fastcall CTranscodedImage::_IsTranscodedWallpaperLoaded(CTranscodedImage *this)
{
  char v2; // bl
  _BYTE v4[800]; // [rsp+30h] [rbp-338h] BYREF

  memset_0(v4, 0, sizeof(v4));
  if ( !*((_WORD *)this + 20) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal((LPCWCH)this + 20, -1, (LPCWCH)this + 306, -1, 1) != 2
    || CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v4) < 0 )
  {
    return 0;
  }
  return v2;
}
