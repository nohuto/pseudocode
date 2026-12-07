/*
 * XREFs of NotifyDesktopStickerEditor$_InitCoro$2
 * Callers:
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z
 * Callees:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotifyDesktopStickerEditor__InitCoro_2(_BYTE *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)(a3 + 513) = a4;
  *(_QWORD *)a3 = NotifyDesktopStickerEditor__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 512) = 0;
  NotifyDesktopStickerEditor__ResumeCoro_1((char *)a3);
}
