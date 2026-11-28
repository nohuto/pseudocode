/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801DD074
 * Callers:
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801DDAE0 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18017BB24 (-IsHighContrast@@YAHXZ.c)
 */

void __fastcall BadgeWindow::GetBadgeColors(BadgeWindow *this, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  bool v4; // zf
  DWORD SysColor; // eax
  int v9; // ecx

  *a4 = 0;
  v4 = *((_BYTE *)this + 161) == 0;
  *a2 = 13421772;
  *a3 = 13421772;
  if ( v4 )
  {
    if ( !(unsigned int)IsHighContrast() )
      return;
    *a2 = GetSysColor(15);
    SysColor = GetSysColor(15);
    v9 = 18;
  }
  else
  {
    if ( !(unsigned int)IsHighContrast() )
    {
      *a2 = 10066329;
      *a3 = 10066329;
      return;
    }
    *a2 = GetSysColor(13);
    SysColor = GetSysColor(13);
    v9 = 14;
  }
  *a3 = SysColor;
  *a4 = GetSysColor(v9);
}
