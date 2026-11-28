/*
 * XREFs of ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1805407D8
 * Callers:
 *     SHGetUserPictureBytes @ 0x1805416E8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x180540878 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x1805408F8 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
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
