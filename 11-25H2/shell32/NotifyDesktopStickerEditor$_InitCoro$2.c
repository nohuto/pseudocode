/*
 * XREFs of NotifyDesktopStickerEditor$_InitCoro$2 @ 0x18050CDDC
 * Callers:
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18050D444 (-NotifyDesktopStickerEditor@@YA-AUfire_and_forget@winrt@@PEBG@Z.c)
 * Callees:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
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
