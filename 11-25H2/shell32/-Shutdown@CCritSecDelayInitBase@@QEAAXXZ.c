/*
 * XREFs of ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ @ 0x180115F9C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180115C40 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x180115F38 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x180141420 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CCritSecDelayInitBase::Shutdown(LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  fPending = 0;
  if ( __std_init_once_begin_initialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
    DeleteCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
