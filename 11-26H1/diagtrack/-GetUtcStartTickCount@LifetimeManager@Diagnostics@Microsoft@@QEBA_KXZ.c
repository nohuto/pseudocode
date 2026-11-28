/*
 * XREFs of ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801A5A24
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_QWORD *)this + 322);
}
