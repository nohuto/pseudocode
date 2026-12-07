/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 * Callers:
 *     SHGetUserPictureBytes
 * Callees:
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z
 *     ?SHGetDefaultGuestPicturePath@@YAJPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3)
{
  int ImageBytes; // r10d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  ImageBytes = SHGetDefaultGuestPicturePath(v8);
  if ( ImageBytes >= 0 )
  {
    ImageBytes = _GetImageBytes(v8, a1, a2);
    if ( ImageBytes >= 0 && a3 && (int)StringCchCopyW(a3, 260LL, (char *)v8) < 0 )
    {
      *(_WORD *)a3 = 0;
    }
  }
  return (unsigned int)ImageBytes;
}
