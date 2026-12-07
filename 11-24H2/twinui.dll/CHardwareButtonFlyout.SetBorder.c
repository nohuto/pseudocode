/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 */

void __fastcall CHardwareButtonFlyout::SetBorder(CHardwareButtonFlyout *this)
{
  unsigned int v2; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v4 = 0LL;
    LODWORD(v4) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &v4, 0) && (BYTE4(v4) & 1) != 0 )
    {
      LODWORD(v3) = 2;
      v2 = CImmersiveColor::GetColor(0x196u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 2LL, 2LL, 2LL, v3);
      DirectUI::Element::SetBorderColor(*((_QWORD *)this + 10), v2);
    }
    else
    {
      LODWORD(v3) = 0;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 0LL, 0LL, 0LL, v3);
    }
  }
}
