/*
 * XREFs of ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x1804FD8F0
 * Callers:
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator() @ 0x1804F9B2C (_lambda_397c0afbd7523dc87f391627ca854fd3_--operator().c)
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804F9BBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800DD838 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1804FA5C4 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 */

void __fastcall Wallpaper2::RecreateDevice(HWND *this)
{
  HWND v2; // rax

  Wallpaper2::DiscardDevice((Wallpaper2 *)this);
  Wallpaper2::CreateDevice((Wallpaper2 *)this);
  v2 = this[3];
  if ( *((_BYTE *)v2 + 40) )
  {
    *((_BYTE *)v2 + 88) = 1;
    PostMessageW(this[6], 0x466u, 0LL, 0LL);
  }
}
