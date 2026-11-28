/*
 * XREFs of ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x1804FE484
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1805026E8 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     NotifyDesktopStickerEditor$_InitCoro$2 @ 0x1804FDE1C (NotifyDesktopStickerEditor$_InitCoro$2.c)
 */

char __fastcall NotifyDesktopStickerEditor(__int64 a1)
{
  char *v2; // rax
  _DWORD v4[134]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v5[8]; // [rsp+238h] [rbp-20h] BYREF

  v2 = (char *)operator new(0x210uLL);
  v4[0] = 0;
  NotifyDesktopStickerEditor__InitCoro_2(v5, v4, v2, a1);
  return v5[0];
}
