/*
 * XREFs of ?GetCurrentWallpaperSettings@@YAXPEAU_UNICODE_STRING@@PEAUtagWALLPAPERSETTINGS@@@Z
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     LoadWallpaperFilenameFromRegistry
 */

void __fastcall GetCurrentWallpaperSettings(struct _UNICODE_STRING *a1, struct tagWALLPAPERSETTINGS *a2)
{
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax

  *(_DWORD *)a2 = 1;
  v3 = (char *)a2 + 4;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 50304) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    RtlStringCchCopyW(v3, 256LL, (char *)(*(_QWORD *)(UserSessionState + 50304) + 4LL));
  }
  else
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v3, 0x100u);
  }
}
