/*
 * XREFs of ?RecreateDevice@Wallpaper2@@AEAAXXZ
 * Callers:
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator()
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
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
