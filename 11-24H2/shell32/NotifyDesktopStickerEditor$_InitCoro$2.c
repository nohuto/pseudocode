/*
 * XREFs of NotifyDesktopStickerEditor$_InitCoro$2 @ 0x1804FDE1C
 * Callers:
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x1804FE484 (-NotifyDesktopStickerEditor@@YA-AUfire_and_forget@winrt@@PEBG@Z.c)
 * Callees:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1804FDE70 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotifyDesktopStickerEditor__InitCoro_2(_BYTE *a1, _DWORD *a2, char *a3, __int64 a4)
{
  *(_QWORD *)(a3 + 513) = a4;
  *(_QWORD *)a3 = NotifyDesktopStickerEditor__ResumeCoro_1;
  *((_DWORD *)a3 + 2) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  a3[512] = 0;
  return NotifyDesktopStickerEditor__ResumeCoro_1(a3);
}
