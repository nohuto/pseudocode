/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180107B60
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x1804C04E0 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x1804C04F0 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x1804C0500 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x1804C0510 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x1804C0520 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x1804C0530 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x1804C0540 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x1804C0550 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x1804C0560 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x1804C0570 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFI@EAAKXZ @ 0x1804C0580 (-Release@CDesktopBrowser@@WFI@EAAKXZ.c)
 *     SHCloseDesktopHandle @ 0x1804C3990 (SHCloseDesktopHandle.c)
 *     SHDesktopMessageLoop @ 0x1804C39A0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804BC7B4 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    operator delete(this, (const struct std::nothrow_t *)0x3C8);
  }
  return v2;
}
