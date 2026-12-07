/*
 * XREFs of ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 * Callers:
 *     SHGetUserPictureBytes
 * Callees:
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall _GetDefaultUserPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  int DefaultUserPicturePath; // r10d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  DefaultUserPicturePath = _GetDefaultUserPicturePath(v8);
  if ( DefaultUserPicturePath >= 0 )
  {
    DefaultUserPicturePath = _GetImageBytes(v8, a1, a2);
    if ( DefaultUserPicturePath >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
    {
      *(_WORD *)a3 = 0;
    }
  }
  return (unsigned int)DefaultUserPicturePath;
}
