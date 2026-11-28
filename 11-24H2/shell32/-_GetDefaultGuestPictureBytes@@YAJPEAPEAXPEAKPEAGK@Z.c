/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180530178
 * Callers:
 *     SHGetUserPictureBytes @ 0x180531128 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHGetDefaultGuestPicturePath@@YAJPEAGK@Z @ 0x18052FD2C (-SHGetDefaultGuestPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x180530338 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  signed int ImageBytes; // r10d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  ImageBytes = SHGetDefaultGuestPicturePath(v8);
  if ( ImageBytes >= 0 )
  {
    ImageBytes = _GetImageBytes(v8, a1, a2);
    if ( ImageBytes >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
      *(_WORD *)a3 = 0;
  }
  return (unsigned int)ImageBytes;
}
