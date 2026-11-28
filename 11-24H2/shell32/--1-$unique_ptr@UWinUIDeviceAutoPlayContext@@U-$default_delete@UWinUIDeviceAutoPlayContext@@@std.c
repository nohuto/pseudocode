/*
 * XREFs of ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ @ 0x1802F74B8
 * Callers:
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z @ 0x1802FCC50 (-ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     _WinUIDeviceAutoPlayContext::ThreadProc_::_1_::dtor$0 @ 0x1805EF377 (_WinUIDeviceAutoPlayContext--ThreadProc_--_1_--dtor$0.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$8 @ 0x1805EF520 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WinUIDeviceAutoPlayContext@@QEAA@XZ @ 0x1802F7660 (--1WinUIDeviceAutoPlayContext@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>(
        WinUIDeviceAutoPlayContext **a1)
{
  WinUIDeviceAutoPlayContext *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    WinUIDeviceAutoPlayContext::~WinUIDeviceAutoPlayContext(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x60);
  }
}
