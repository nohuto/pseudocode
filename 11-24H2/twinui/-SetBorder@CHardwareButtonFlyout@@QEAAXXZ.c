/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180371530
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x18035D240 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C621C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetBorder(DirectUI::Element **this)
{
  unsigned int v2; // ebx
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( this[10] )
  {
    v3 = 0LL;
    LODWORD(v3) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &v3, 0) && (BYTE4(v3) & 1) != 0 )
    {
      v2 = CImmersiveColor::GetColor(0x196u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(this[10], 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor(this[10], v2);
    }
    else
    {
      DirectUI::Element::SetBorderThickness(this[10], 0, 0, 0, 0);
    }
  }
}
