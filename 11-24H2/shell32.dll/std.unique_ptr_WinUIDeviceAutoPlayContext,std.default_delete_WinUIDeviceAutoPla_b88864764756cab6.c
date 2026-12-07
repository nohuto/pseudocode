/*
 * XREFs of ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$8
 *     _WinUIDeviceAutoPlayContext::ThreadProc_::_1_::dtor$0
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??1WinUIDeviceAutoPlayContext@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
