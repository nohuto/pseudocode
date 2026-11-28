/*
 * XREFs of ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180565640
 * Callers:
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180576FA0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18019BB44 (SHFusionCreateWindow.c)
 *     ?_DoToolTip@CMenuBandState@@IEAAXPEAUHWND__@@HHPEBG1@Z @ 0x1805673D0 (-_DoToolTip@CMenuBandState@@IEAAXPEAUHWND__@@HHPEBG1@Z.c)
 */

void __fastcall CMenuBandState::CenterOnButton(
        CMenuBandState *this,
        HWND a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  HWND Window; // rax
  HWND v11; // rcx
  HWND v12; // rax

  if ( !SendMessageW(a2, 0x423u, 0LL, 0LL) && (*((_BYTE *)this + 72) & 0xC) != 0xC )
  {
    if ( a3 )
    {
      if ( *((_QWORD *)this + 6) )
        goto LABEL_11;
      Window = SHFusionCreateWindow(
                 L"tooltips_class32",
                 0LL,
                 0x80000043,
                 0x80000000,
                 0x80000000,
                 0x80000000,
                 0x80000000,
                 0LL,
                 0LL,
                 g_hinst,
                 0LL);
      *((_QWORD *)this + 6) = Window;
      if ( !Window )
        goto LABEL_11;
      SendMessageW(Window, 0x2007u, 6uLL, 0LL);
      v11 = (HWND)*((_QWORD *)this + 6);
    }
    else
    {
      if ( *((_QWORD *)this + 5) )
        goto LABEL_11;
      v12 = SHFusionCreateWindow(
              L"tooltips_class32",
              0LL,
              0x80000003,
              0x80000000,
              0x80000000,
              0x80000000,
              0x80000000,
              0LL,
              0LL,
              g_hinst,
              0LL);
      *((_QWORD *)this + 5) = v12;
      if ( !v12 )
        goto LABEL_11;
      SendMessageW(v12, 0x2007u, 6uLL, 0LL);
      v11 = (HWND)*((_QWORD *)this + 5);
    }
    SendMessageW(v11, 0x418u, 0LL, 300LL);
LABEL_11:
    CMenuBandState::_DoToolTip(this, a2, a3, a4, a5, a6);
  }
}
