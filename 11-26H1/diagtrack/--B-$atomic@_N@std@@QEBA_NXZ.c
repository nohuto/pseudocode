/*
 * XREFs of ??B?$atomic@_N@std@@QEBA_NXZ @ 0x180167200
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::atomic<bool>::operator bool(__int64 a1)
{
  return std::_Atomic_storage<bool,1>::load(a1);
}
