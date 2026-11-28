/*
 * XREFs of ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x18050A540
 * Callers:
 *     <none>
 * Callees:
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18013EA98 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CDesktopWallpaper::AdvanceSlideshow(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rcx

  v4 = -2147467259;
  if ( a2 || a3 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)(a1 - 32)) )
  {
    v5 = CSlideshow::Tick(*(CSlideshow **)(a1 + 712), 1LL);
    v4 = v5;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info, v5);
  }
  return v4;
}
