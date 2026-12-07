/*
 * XREFs of ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ
 * Callers:
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CCritSecDelayInitBase::Shutdown(LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  fPending = 0;
  if ( __std_init_once_begin_initialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
  {
    DeleteCriticalSection(lpCriticalSection);
  }
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
