/*
 * XREFs of _dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdExtensionCache::s_srwLock__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdExtensionCache::s_srwLock__()
{
  InitializeSRWLock(&DynamicProgIdHelpers::Details::DynamicProgIdExtensionCache::s_srwLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdExtensionCache::s_srwLock__);
}
