/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801DE2A4
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801DD200 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x1801DE2F0 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801DD2A0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(HWND *this, unsigned __int8 a2)
{
  int v2; // ebx

  v2 = a2;
  if ( BadgeWindow::IsVisible(this) != a2 )
    ShowWindow(this[3], 8 * v2);
  return 0LL;
}
