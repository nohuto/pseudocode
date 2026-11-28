/*
 * XREFs of ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180530218
 * Callers:
 *     SHGetUserPictureBytes @ 0x180531128 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1805302B8 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x180530338 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall _GetDefaultUserPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  int DefaultUserPicturePath; // r10d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  DefaultUserPicturePath = _GetDefaultUserPicturePath(v8, (unsigned int)a2);
  if ( DefaultUserPicturePath >= 0 )
  {
    DefaultUserPicturePath = _GetImageBytes(v8, a1, a2);
    if ( DefaultUserPicturePath >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
      *(_WORD *)a3 = 0;
  }
  return (unsigned int)DefaultUserPicturePath;
}
