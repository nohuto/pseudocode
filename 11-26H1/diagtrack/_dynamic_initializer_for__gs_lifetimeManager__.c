/*
 * XREFs of _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800125E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__gs_lifetimeManager__(Microsoft::Diagnostics::LifetimeManager *a1)
{
  Microsoft::Diagnostics::LifetimeManager::LifetimeManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__gs_lifetimeManager__);
}
