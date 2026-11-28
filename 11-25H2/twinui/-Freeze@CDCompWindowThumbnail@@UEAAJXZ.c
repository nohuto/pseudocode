/*
 * XREFs of ?Freeze@CDCompWindowThumbnail@@UEAAJXZ @ 0x1801C57F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::Freeze(CDCompWindowThumbnail *this)
{
  void *v1; // rcx
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  v1 = (void *)*((_QWORD *)this + 74);
  ptnProperties.dwFlags = 0x100000;
  memset(&ptnProperties.rcDestination, 0, 41);
  return DwmUpdateThumbnailProperties(v1, &ptnProperties);
}
